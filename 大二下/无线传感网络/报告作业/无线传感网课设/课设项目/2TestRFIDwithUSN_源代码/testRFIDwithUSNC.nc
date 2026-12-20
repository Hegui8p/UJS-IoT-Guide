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

#include "RFID_Control.h"

configuration testRFIDwithUSNC { }
implementation
{
  components MainC, testRFIDwithUSNM
           , LedsC
	   , RFID_ControlC
	   , SCSuartDBGC
	   , ActiveMessageC
           , new AMSenderC(RFID_MSG) 
           , new AMReceiverC(RFID_MSG);

  testRFIDwithUSNM.Boot -> MainC;
  
  testRFIDwithUSNM.Leds -> LedsC;
  testRFIDwithUSNM.RFID_Control -> RFID_ControlC;

  // for serial
  testRFIDwithUSNM.SCSuartSTD -> SCSuartDBGC;
  testRFIDwithUSNM.SCSuartDBG -> SCSuartDBGC;
  testRFIDwithUSNM.SCSuartDBGRecv -> SCSuartDBGC;

  // for RF
  testRFIDwithUSNM.CommControl -> ActiveMessageC;
  testRFIDwithUSNM.RecvMsg -> AMReceiverC;
  testRFIDwithUSNM.DataMsg -> AMSenderC;
}
