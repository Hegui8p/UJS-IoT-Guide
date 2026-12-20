
/*
 * Copyright (c) 2008 Hanback Electronics
 * All rights reserved.
 */

/**
 *
 * @author Changsu Suh
 */

configuration HilTimerMilliC
{
  provides interface Init;
  provides interface Timer<TMilli> as TimerMilli[ uint8_t num ];
}
implementation
{
  enum {
    TIMER_COUNT = uniqueCount(UQ_TIMER_MILLI)
  };

  components new SCS_VTimerP(TIMER_COUNT) as VTimerP, HplSCS_Clock_Timer1P;

  Init = VTimerP;
  TimerMilli = VTimerP;
  
  VTimerP.MilliInit    -> HplSCS_Clock_Timer1P.Init;
  VTimerP.MilliAlarm   -> HplSCS_Clock_Timer1P.Alarm;

  //components SCSuartDBGC;
  components NoSCSuartDBGC as SCSuartDBGC;
  VTimerP.SCSuartSTD -> SCSuartDBGC;
  VTimerP.SCSuartDBG -> SCSuartDBGC;

}
