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

module testRFIDwithUSNM {

  uses {
    interface Leds;
    interface RFID_Control;
    interface Boot;

    interface StdControl as SCSuartSTD;
    interface SCSuartDBG;
    interface SCSuartDBGRecv;

    interface SplitControl as CommControl;
    interface AMSend as DataMsg;
    interface Receive as RecvMsg;

  }

}implementation{

  message_t RF_MSG;
  uint8_t OutputUartMsg[64];
  char Inc_Flag;
  void Print_MSG_AccordingTo_CMD(uint8_t RecvCMDType, uint8_t status, uint8_t *buff);
  
  #define RecvBuffSize 8
  norace uint8_t RecvBuff[RecvBuffSize];
  norace uint8_t recv_num = 0;
  norace bool start_flag = 0;


  ///////////////////////////////////////////////////////////////

  event void Boot.booted() {
    recv_num = 0;
    start_flag = 0;
    call CommControl.start(); 
  }

  event void CommControl.startDone(error_t error) {
    call SCSuartSTD.start();
    call RFID_Control.start();
  }

  event void CommControl.stopDone(error_t error) {
  }

  ///////////////////////////////////////////////////////////////

  void Control_RFID(uint8_t comm, uint8_t block, uint8_t* buff) {
    if (comm == CMD_GetID_14443A) {
	call RFID_Control.GetID_14443A();

    }else if (comm == CMD_GetID_15693) {
	call RFID_Control.GetID_15693 ();

    }else if (comm == CMD_RData_15693) {
	call RFID_Control.RData_15693 (block); 

    }else if (comm == CMD_WData_15693) {
	call RFID_Control.WData_15693 (block, buff, 4);
    }
  }

  ///////////////////////////////////////////////////////////////
  
  event void DataMsg.sendDone(message_t* msg, error_t error) {
    if(error==SUCCESS)
	call Leds.led1Off();
  }

  event message_t* RecvMsg.receive(message_t* msg, void* payload, uint8_t len) {
    call Leds.led2Toggle();

    if(TOS_NODE_ID==SinkAddress){
	RFID_DATA_MSG *pack = (RFID_DATA_MSG *) payload;
	Print_MSG_AccordingTo_CMD(pack->RFID_CMD_Type, pack->RFID_CMD_SUCCESS_FAIL, pack->RFID_Data);

    }else{
	RFID_COMM_MSG *pack = (RFID_COMM_MSG *) payload;
	call Leds.led0Toggle();
	Control_RFID(pack->comm, pack->block, pack->wbuff);
    }
    return msg;
  }

  ///////////////////////////////////////////////////////////////

  task void SendToReader(){
     if (call DataMsg.send(AM_BROADCAST_ADDR, &RF_MSG, recv_num) == SUCCESS){
	call Leds.led1On();
     }
  }

  async event void SCSuartDBGRecv.UARTRecv (uint8_t recv_Char) {
     if(recv_Char == 0x7E && start_flag ==0) {
	recv_num = 0;
	start_flag = 1;

     } else if (recv_num < RecvBuffSize && start_flag ==1) {
	RecvBuff[recv_num] = recv_Char;
	recv_num++;

	if (recv_num==RecvBuffSize) {
		call Leds.led0Toggle();
		memcpy(call DataMsg.getPayload(&RF_MSG), (uint8_t *)&RecvBuff, recv_num);
		post SendToReader();
		start_flag = 0;
	}
     }
  }

  ///////////////////////////////////////////////////////////////
  
  task void SendToSinkAddress() {
     if (call DataMsg.send(SinkAddress, &RF_MSG, sizeof(RFID_DATA_MSG)) == SUCCESS){
	call Leds.led1On();
     }  
  }

  async event void RFID_Control.GetID_14443A_Done(char status, uint8_t *buff, char size) {
     RFID_DATA_MSG DataFrame;

     DataFrame.SendAddress = TOS_NODE_ID;
     DataFrame.RFID_CMD_Type = CMD_GetID_14443A;
     DataFrame.RFID_CMD_SUCCESS_FAIL = status;
     memcpy(DataFrame.RFID_Data, buff, 5);

     memcpy(call DataMsg.getPayload(&RF_MSG), (uint8_t *)&DataFrame, sizeof(RFID_DATA_MSG));
     post SendToSinkAddress();
  }

  async event void RFID_Control.GetID_15693_Done (char status, uint8_t *buff, char size){
     RFID_DATA_MSG DataFrame;

     DataFrame.SendAddress = TOS_NODE_ID;
     DataFrame.RFID_CMD_Type = CMD_GetID_15693;
     DataFrame.RFID_CMD_SUCCESS_FAIL = status;
     memcpy(DataFrame.RFID_Data, buff, 8);

     memcpy(call DataMsg.getPayload(&RF_MSG), (uint8_t *)&DataFrame, sizeof(RFID_DATA_MSG));
     post SendToSinkAddress();
  }

  async event void RFID_Control.RData_15693_Done (char status, uint8_t *buff, char size){
     RFID_DATA_MSG DataFrame;

     DataFrame.SendAddress = TOS_NODE_ID;
     DataFrame.RFID_CMD_Type = CMD_RData_15693;
     DataFrame.RFID_CMD_SUCCESS_FAIL = status;
     memcpy(DataFrame.RFID_Data, buff, 5);

     memcpy(call DataMsg.getPayload(&RF_MSG), (uint8_t *)&DataFrame, sizeof(RFID_DATA_MSG));
     post SendToSinkAddress();
  }

  async event void RFID_Control.WData_15693_Done (char status){
     RFID_DATA_MSG DataFrame;

     DataFrame.SendAddress = TOS_NODE_ID;
     DataFrame.RFID_CMD_Type =  CMD_WData_15693;
     DataFrame.RFID_CMD_SUCCESS_FAIL = status;

     memcpy(call DataMsg.getPayload(&RF_MSG), (uint8_t *)&DataFrame, sizeof(RFID_DATA_MSG));
     post SendToSinkAddress();
  }

  ///////////////////////////////////////////////////////////////

  void Print_MSG_AccordingTo_CMD(uint8_t RecvCMDType, uint8_t status, uint8_t *buff) {
     uint8_t i;

     switch(RecvCMDType){
        
	case CMD_GetID_14443A:
    	if(status == 0){
		sprintf(OutputUartMsg, "Recv 14443A ID: [");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));

		for (i=0 ; i<5 ; i++){
			sprintf(OutputUartMsg, "%X ", buff[i]);
			call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
		}

		sprintf(OutputUartMsg, "]\r\n");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));

	}else{
		sprintf(OutputUartMsg, "14443A GetID Error: %d\r\n", status);
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
	}
	break;

	case CMD_GetID_15693:
    	if(status == 0){
		sprintf(OutputUartMsg, "Recv 15693 ID: [");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));

		for (i=0 ; i<8 ; i++){
			sprintf(OutputUartMsg, "%X ", buff[i]);
			call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
		}
		sprintf(OutputUartMsg, "]\r\n");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));

	}else{
		sprintf(OutputUartMsg, "15693 GetID Error: %d\r\n", status);
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
	}
	break;

	case CMD_RData_15693:
    	if(status == SUCCESS){
		sprintf(OutputUartMsg, "Read data from 15693: Data[");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));

		for (i=1 ; i<5 ; i++){
			sprintf(OutputUartMsg, "%X ", buff[i]);
			call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
		}

		sprintf(OutputUartMsg, "]\r\n");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
		
	}else{
		sprintf(OutputUartMsg, "Recv RData 15693 Error: %d\r\n", status);
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
	}
	break;

	case CMD_WData_15693:
    	if(status == SUCCESS){
		sprintf(OutputUartMsg, "Write data to 15693 SUCCESS!!!\r\n");
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
	}else{
		sprintf(OutputUartMsg, "Write data to 15693 Error: %d\r\n", status);
		call SCSuartDBG.UARTSend(OutputUartMsg, strlen(OutputUartMsg));
	}
	break;
     }
  }

}
