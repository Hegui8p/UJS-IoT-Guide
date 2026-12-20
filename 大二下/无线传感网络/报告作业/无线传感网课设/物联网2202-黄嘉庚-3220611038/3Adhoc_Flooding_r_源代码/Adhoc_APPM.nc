/******************************************************************************/
/*                                                                            */
/*                       Copyright (c) HANBACK ELECTRONICS                    */
/*                              All rights reserved.                          */
/*                                                                            */
/*                             http://www.hanback.com                         */
/*                                                                            */
/******************************************************************************/

/******************************************************************************/
/*                                                                            */
/*============================================================================*/
/* Permission to use, copy, modify, and distribute this software and its      */
/* documentation are reserved by above authors and Hanback electronics.       */
/* The above copyright notice and authors must be described in this software. */
/*============================================================================*/
/*                                                                            */
/******************************************************************************/

module Adhoc_APPM
{
  uses {
    interface Boot;
    interface Timer<TMilli>;
    interface Leds;

    interface StdControl as RControl;  // SCSuartSTD串口通信
    interface AMSend as Rout_Send;
    interface Receive as Rout_Receive;

    interface SplitControl as SControl;   // CommControl无线通信
    interface AMPacket as Serial_Packet;
    interface AMSend as Serial_Send;
    interface Receive as Serial_Receive;
  }
  // Sensor components
  uses {
	interface Read<uint16_t> as Read_Humi;
	interface Read<uint16_t> as Read_Temp;
	interface Read<uint16_t> as Read_Photo;
	interface Read<uint16_t> as Read_Ultrared;
  }
  
    uses {

    interface RFID_Control;
	
	// interface SplitControl as CommControl;
   // interface StdControl as SCSuartSTD;
    interface SCSuartDBG;
    interface SCSuartDBGRecv;

   // interface AMSend as DataMsg;
   // interface Receive as RecvMsg;

  }

}implementation{


  message_t RF_MSG, Serial_MSG;
  uint8_t OutputUartMsg[64];
  char Inc_Flag;
  void Print_MSG_AccordingTo_CMD(uint8_t RecvCMDType, uint8_t status, uint8_t *buff);
  uint8_t data[5] = {0x00,0x00,0x00,0x00,0x00};
  #define RecvBuffSize 8
  norace uint8_t RecvBuff[RecvBuffSize];
  norace uint8_t recv_num = 0;
  uint16_t combine;
  norace bool start_flag = 0;
 // uint16_t  APP_Seq;

  // jia
  uint16_t i=0;
  uint16_t mySeq = 0;
  uint16_t myTemp = 0;
  uint16_t myHumi = 0;
  uint16_t myPhoto = 0;
  uint16_t myUltrared = 0;
  uint16_t Raw_Temp; //Raw temp info
  void calc_SHT_(uint16_t p_humidity ,uint16_t p_temperature);
  
  event void Boot.booted() {
    // APP_Seq = 0;
    call RControl.start();// SCSuartSTD串口通信
    call SControl.start();// CommControl无线通信
  }

  event void SControl.startDone(error_t error) {
    if (TOS_NODE_ID != Sink_Addr)
	call Timer.startPeriodic(P_Interval);
  }

  event void SControl.stopDone(error_t error) {
  }

  event void Timer.fired() {
	 uint8_t block = 0x05;
	 i++;
	 i= i % 4;
	 if(i==2)
	   call Read_Photo.read();
	 if(i==3)
	     call RFID_Control.RData_15693 (5);
	 if(i == 0)
		call Read_Temp.read();
		
		
  }
  
  task void transmit_frame()
  {  
	 Adhoc_APP_Msg APP_M;
	
	APP_M.App_Seq	  = mySeq++;	
	APP_M.Sender_Addr = TOS_NODE_ID;
	APP_M.App_Data[0]  = myTemp;
	APP_M.App_Data[1]  = myHumi;
	APP_M.App_Data[2]=  myPhoto;
	 combine=((uint16_t)data[0]<<8)|data[1];
	 APP_M.App_Data[3] = combine;
	 combine=((uint16_t)data[2]<<8)|data[3];
	 APP_M.App_Data[4] = combine;
	 combine=((uint16_t)data[4]<<8);
	 APP_M.App_Data[5] = combine;
	// APP_M.App_Data[3]=  0xffff;
	// APP_M.App_Data[4]=  0xffff;
	// APP_M.App_Data[5]=  0xffff;

	
	memcpy (call Rout_Send.getPayload(&RF_MSG), (uint8_t *)&APP_M, sizeof(Adhoc_APP_Msg));
	call Leds.led1Toggle();
	if (call Rout_Send.send(Sink_Addr, &RF_MSG, sizeof(Adhoc_APP_Msg)) == SUCCESS){
	call Leds.led2On();
	}
  }

  event void Rout_Send.sendDone(message_t* msg, error_t error) {
    if (error == SUCCESS){
	call Leds.led2Off();
    }
  }

  event message_t* Rout_Receive.receive(message_t* msg, void* payload, uint8_t len) {

    uint8_t Serial_Len;

    if (TOS_NODE_ID == Sink_Addr) {
	Adhoc_APP_Msg* pack  = (Adhoc_APP_Msg*) call Rout_Send.getPayload(&Serial_MSG);

#ifdef SHOW_ROUTE_HEADER
	memcpy((void*)pack, call Rout_Send.getPayload(msg), len); // include route header also
	Serial_Len = len;
#else
	memcpy((void*)pack, payload, sizeof(Adhoc_APP_Msg)); // copy app payload only
	Serial_Len = sizeof(Adhoc_APP_Msg);
#endif

	call Serial_Packet.setSource(&Serial_MSG, pack->Sender_Addr);
	if (call Serial_Send.send(Sink_Addr, &Serial_MSG, Serial_Len) == SUCCESS)
		call Leds.led0Toggle();
    }
    return msg;
  }
  
  event void Read_Photo.readDone(error_t err, uint16_t val) {
	if (err == SUCCESS)
		myPhoto = val;
	 post transmit_frame();
  }  

  event void Read_Temp.readDone(error_t err, uint16_t val) {
	if (err == SUCCESS)
		Raw_Temp = val;
	call Read_Humi.read();
  } 

  event void Read_Humi.readDone(error_t err, uint16_t val) {
	if (err == SUCCESS)
		calc_SHT_(val, Raw_Temp);
	post transmit_frame();
  } 

  event void Read_Ultrared.readDone(error_t err, uint16_t val) {
	if (err == SUCCESS)
		myUltrared = val;
	post transmit_frame();
  }   

  event void Serial_Send.sendDone(message_t* msg, error_t error) {}
  event message_t* Serial_Receive.receive(message_t* msg, void* payload, uint8_t len) {return msg;}
  
  task void SendToReader(){
     if (call Serial_Send.send(AM_BROADCAST_ADDR, &RF_MSG, recv_num) == SUCCESS){
	call Leds.led1On();
     }
  }

  async event void SCSuartDBGRecv.UARTRecv (uint8_t recv_Char) {

  }
  
  async event void RFID_Control.GetID_14443A_Done(char status, uint8_t *buff, char size) {

  }

  async event void RFID_Control.GetID_15693_Done (char status, uint8_t *buff, char size){

  }

  async event void RFID_Control.RData_15693_Done (char status, uint8_t *buff, char size){
      	call SCSuartDBG.UARTSend(buff, 5);
	  	memcpy(data, buff, 5);
    	post transmit_frame();
  }

  async event void RFID_Control.WData_15693_Done (char status){

  }

     void calc_SHT_(uint16_t p_humidity ,uint16_t p_temperature)
  //----------------------------------------------------------------------------------------
  // calculates temperature [C] and humidity [%RH]
  // input : humi [Ticks] (12 bit)
  // temp [Ticks] (14 bit)
  // output: humi [%RH]
  // temp [C]
  { 
	const float C1=-4.0; // for 12 Bit
	const float C2= 0.0405; // for 12 Bit
	const float C3=-0.0000028; // for 12 Bit
	const float T1_cal=0.01; // for 14 Bit @ 5V
	const float T2_cal=0.00008; // for 14 Bit @ 5V
 
	float rh_lin; // rh_lin: Humidity linear
	float rh_true; // rh_true: Temperature compensated humidity
	float t_C; // t_C : Temperature [C]
	float rh=(float)p_humidity; // rh: Humidity [Ticks] 12 Bit
	float t=(float)p_temperature; // t: Temperature [Ticks] 14 Bit
    
	t_C=t*0.01 - 40; //calc. Temperature from ticks to [C]
	rh_lin=C3*rh*rh + C2*rh + C1; //calc. Humidity from ticks to [%RH]
	rh_true=(t_C-25)*(T1_cal+T2_cal*rh)+rh_lin; //calc. Temperature compensated humidity [%RH]
	if(rh_true>100)rh_true=100; //cut if the value is outside of
	if(rh_true<0.1)rh_true=0.1; //the physical possible range
	atomic myTemp=(uint16_t)t_C; //return temperature [C]
	atomic myHumi=(uint16_t)rh_true; //return humidity[%RH]
  }

}
