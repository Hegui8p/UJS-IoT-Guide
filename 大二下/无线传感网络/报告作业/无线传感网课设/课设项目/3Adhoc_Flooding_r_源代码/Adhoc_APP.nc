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
		   ;

  Adhoc_APPM.Boot -> MainC;
  Adhoc_APPM.Leds -> LedsC;
  Adhoc_APPM.Timer -> TimerMilliC;

  Adhoc_APPM.RControl	-> Route;
  Adhoc_APPM.Rout_Send  -> Route;
  Adhoc_APPM.Rout_Receive -> Route;
  
  // Sensors Components jia
  components new SensirionSht11C(), new PhotoSensorC(), new UltraredSensorC();
  
  Adhoc_APPM.Read_Humi -> SensirionSht11C.Humidity;
  Adhoc_APPM.Read_Temp -> SensirionSht11C.Temperature;
  Adhoc_APPM.Read_Photo -> PhotoSensorC;
  Adhoc_APPM.Read_Ultrared -> UltraredSensorC;

  // jia
   components SerialActiveMessageC as Serial;
  Adhoc_APPM.SControl	-> Serial;
  Adhoc_APPM.Serial_Packet -> Serial;
  Adhoc_APPM.Serial_Send -> Serial.AMSend[SERIAL_ADHOC];  // 10
  Adhoc_APPM.Serial_Receive -> Serial.Receive[SERIAL_ADHOC];
  
  components RFID_ControlC
	   , SCSuartDBGC, ActiveMessageC;
	
   Adhoc_APPM.RFID_Control -> RFID_ControlC;
  // Adhoc_APPM.SCSuartSTD -> SCSuartDBGC;
   Adhoc_APPM.SCSuartDBG -> SCSuartDBGC;
   Adhoc_APPM.SCSuartDBGRecv -> SCSuartDBGC;
   // Adhoc_APPM.CommControl -> ActiveMessageC;
	 
  // components new AMSenderC(RFID_MSG) 
   //        , new AMReceiverC(RFID_MSG);
//		  
 // Adhoc_APPM.RecvMsg -> AMReceiverC;
 // Adhoc_APPM.DataMsg -> AMSenderC;
   
}

