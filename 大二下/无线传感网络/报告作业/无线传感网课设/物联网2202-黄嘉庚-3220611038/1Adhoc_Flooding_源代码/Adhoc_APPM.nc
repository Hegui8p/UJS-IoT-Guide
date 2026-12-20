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

    interface StdControl as RControl;
    interface AMSend as Rout_Send;
    interface Receive as Rout_Receive;

    interface SplitControl as SControl;
    interface AMPacket as Serial_Packet;
    interface AMSend as Serial_Send;
    interface Receive as Serial_Receive;
  }

}implementation{

  message_t RF_MSG, Serial_MSG;
  uint16_t  APP_Seq;

  event void Boot.booted() {
    APP_Seq = 0;
    call RControl.start();
    call SControl.start();
  }

  event void SControl.startDone(error_t error) {
    if (TOS_NODE_ID != Sink_Addr)
	call Timer.startPeriodic(P_Interval);
  }

  event void SControl.stopDone(error_t error) {
  }

  event void Timer.fired() {
    
    Adhoc_APP_Msg APP_M;

    APP_M.App_Seq     = APP_Seq++;
    APP_M.Sender_Addr = TOS_NODE_ID;
    APP_M.App_Data[0] = 0xAABB;
    APP_M.App_Data[1] = 0xCCDD;
    APP_M.App_Data[2] = 0xEEFF;
    APP_M.App_Data[3] = 0x1234;
    memcpy(call Rout_Send.getPayload(&RF_MSG), (uint8_t *)&APP_M, sizeof(Adhoc_APP_Msg));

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

  event void Serial_Send.sendDone(message_t* msg, error_t error) {}
  event message_t* Serial_Receive.receive(message_t* msg, void* payload, uint8_t len) {return msg;}

}
