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

module FloodingM {

  provides {
	interface StdControl;
	interface AMSend as SendFromAPP;
	interface Receive as RecvToAPP;  
  }
  uses {
    interface Timer<TMilli>;
    interface ParameterInit<uint16_t> as SeedInit;
    interface Random;
    interface SplitControl as CommControl;
    interface AMSend as SendToMAC;
    interface Receive as RecvFromMAC;
  }

}implementation{

  message_t SendMsg, RecvMsg, ForwardMsg[MAX_Forward_Buff];
  Route_Msg NWKF;
  uint16_t Next_Addr;
  uint8_t Forward_Buff_Index;
  uint8_t RTable_Index;
  uint8_t mySequence;
  Route_Table RTable[MAX_RTABLE];

  command error_t StdControl.start() {
    uint8_t i;
    uint16_t random_num;
    
    call SeedInit.init(TOS_NODE_ID);
    random_num = call Random.rand16();

    atomic {
	Next_Addr = AM_BROADCAST_ADDR;
	Forward_Buff_Index = 0;
	RTable_Index = 0;
	mySequence = (uint8_t) (random_num%0xFF);
	for (i=0;i<MAX_RTABLE;i++) {
		RTable[i].FinalDstAddr = UnknownAddr;
		RTable[i].OrigiSrcAddr = UnknownAddr;
		RTable[i].Sequence = 0xFF;
	}
    }
    call CommControl.start();
    return SUCCESS;
  }

  command error_t StdControl.stop() {return SUCCESS;}
  event void CommControl.startDone(error_t error) {}
  event void CommControl.stopDone(error_t error) {}

//////////////////////////////////////////////////////////////////////
  void insertMSGtoRTable(message_t* msg) {
	Route_Msg pack;
	memcpy(&pack, call SendToMAC.getPayload(msg), sizeof(Route_Msg));

	atomic{
		RTable[RTable_Index].FinalDstAddr = pack.FinalDstAddr;
		RTable[RTable_Index].OrigiSrcAddr = pack.OrigiSrcAddr;
		RTable[RTable_Index].Sequence = pack.Sequence;

		RTable_Index++;
		RTable_Index %= MAX_RTABLE;
	}
  }

  bool isRecvPrevious (message_t* msg) {
	Route_Msg pack;
	bool return_status = 0;
	uint8_t i;

	memcpy(&pack, call SendToMAC.getPayload(msg), sizeof(Route_Msg));
	for (i=0;i<MAX_RTABLE;i++) {
		if (RTable[i].FinalDstAddr == pack.FinalDstAddr &&
			RTable[i].OrigiSrcAddr == pack.OrigiSrcAddr &&
			RTable[i].Sequence == pack.Sequence)
		{
			return_status = 1;
			break;
		}
	}
	return return_status;
  }

//////////////////////////////////////////////////////////////////////

  command error_t SendFromAPP.send(am_addr_t addr, message_t* msg, uint8_t len){

	Route_Msg Route_M;
	void *DataPayLoad = call SendToMAC.getPayload(msg);
	error_t return_status;	

	Route_M.FrameControl = GeneralDataFrame;
	Route_M.FinalDstAddr = addr;
	Route_M.OrigiSrcAddr = TOS_NODE_ID;
	Route_M.Sequence = mySequence;
	Route_M.TTL = Default_TTL;
	Route_M.Dst2_for_multihop = UnknownAddr;
	Route_M.Dst3_for_multihop = UnknownAddr;
	memcpy((void *)&(Route_M.AppData), DataPayLoad, len);
	memcpy(call SendToMAC.getPayload(&SendMsg), (uint8_t *)&Route_M, sizeof(Route_Msg));

	mySequence++;
	mySequence %= 0xFF;

	return_status = call SendToMAC.send(Next_Addr, &SendMsg, sizeof(Route_Msg));
	if (return_status == SUCCESS)
		insertMSGtoRTable(&SendMsg);

	return return_status;
  }

  command error_t SendFromAPP.cancel(message_t* msg){
	return call SendToMAC.cancel(msg);
  }

  command uint8_t SendFromAPP.maxPayloadLength(){
	return call SendToMAC.maxPayloadLength();
  }

  command void* SendFromAPP.getPayload(message_t* msg){
	return call SendToMAC.getPayload(msg);
  }

  event void SendToMAC.sendDone(message_t* msg, error_t error) {
	signal SendFromAPP.sendDone(msg, error);
  }

//////////////////////////////////////////////////////////////////////

  task void RecvToAPP_task(){
	memcpy(&NWKF, call SendToMAC.getPayload(&RecvMsg), sizeof(Route_Msg));
	signal RecvToAPP.receive(&RecvMsg, (void *)&(NWKF.AppData), sizeof(Route_Msg));
  }
  
  task void Forwarding_task(){
	if (call SendToMAC.send(Next_Addr, &ForwardMsg[Forward_Buff_Index], sizeof(Route_Msg))==SUCCESS)
		insertMSGtoRTable(&ForwardMsg[Forward_Buff_Index]);
  }

  event message_t* RecvFromMAC.receive(message_t* msg, void* payload, uint8_t len) {

	Route_Msg *pack = (Route_Msg *) call SendToMAC.getPayload(msg);

	if (pack->FinalDstAddr == TOS_NODE_ID) {

#ifndef SHOW_OVERLAP_PACKET
		if (!isRecvPrevious(msg))
#endif
		{
			memcpy((void*)&RecvMsg, (void*)msg, sizeof(message_t));		    
			insertMSGtoRTable(msg);
			post RecvToAPP_task();
		}	

	}else{
		if (!isRecvPrevious(msg)){
			if (pack->TTL>0) {
				pack->TTL--;
				
				Forward_Buff_Index++;
				Forward_Buff_Index %= MAX_Forward_Buff;
				memcpy((void*)&ForwardMsg[Forward_Buff_Index], (void*)msg, sizeof(message_t));

				// Change Route Field
				{
					Route_Msg Forward_NWKF;
					
					memcpy (&Forward_NWKF, call SendToMAC.getPayload(&ForwardMsg[Forward_Buff_Index]), sizeof(Route_Msg));
					Forward_NWKF.FrameControl = ForwardDataFrame;
					if (Forward_NWKF.Dst2_for_multihop == UnknownAddr){
						Forward_NWKF.Dst2_for_multihop = TOS_NODE_ID;
					}else{
						Forward_NWKF.Dst3_for_multihop = Forward_NWKF.Dst2_for_multihop;
						Forward_NWKF.Dst2_for_multihop = TOS_NODE_ID;
					}
					memcpy (call SendToMAC.getPayload(&ForwardMsg[Forward_Buff_Index]), &Forward_NWKF, sizeof(Route_Msg));
				}
				
				post Forwarding_task();
			}
		}
	}
	return msg;
  }

  command void* RecvToAPP.getPayload(message_t* msg, uint8_t* len){
	return call RecvFromMAC.getPayload(msg, len);
  }
  command uint8_t RecvToAPP.payloadLength(message_t* msg){
	return call RecvFromMAC.payloadLength(msg);
  }

  event void Timer.fired() {}
}
