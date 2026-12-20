
module NoSCSuartDBGC { 
  provides {
    interface SCSuartDBG;
    interface SCSuartDBGRecv;
    interface StdControl;
  }

}implementation{

  async command void SCSuartDBG.UARTSend (uint8_t* data, uint8_t len){;}
  default async event void SCSuartDBGRecv.UARTRecv (uint8_t recv_Char){;}
  command error_t StdControl.start(){return SUCCESS;}
  command error_t StdControl.stop(){return SUCCESS;}                                                             

}
