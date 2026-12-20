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

includes Adhoc_APP;

configuration Adhoc_APP { }
implementation
{
  components MainC, Adhoc_APPM
           , new TimerMilliC()
           , LedsC
           , FloodingC as Route
	   , SerialActiveMessageC as Serial;

  Adhoc_APPM.Boot -> MainC;
  Adhoc_APPM.Leds -> LedsC;
  Adhoc_APPM.Timer -> TimerMilliC;

  Adhoc_APPM.RControl	-> Route;
  Adhoc_APPM.Rout_Send  -> Route;
  Adhoc_APPM.Rout_Receive -> Route;

  Adhoc_APPM.SControl	-> Serial;
  Adhoc_APPM.Serial_Packet -> Serial;
  Adhoc_APPM.Serial_Send -> Serial.AMSend[SERIAL_ADHOC];
  Adhoc_APPM.Serial_Receive -> Serial.Receive[SERIAL_ADHOC];

}
