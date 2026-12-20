
/*
 * Copyright (c) 2008 Hanback Electronics
 * All rights reserved.
 */

/**
 *
 * @author Changsu Suh
 */

module HplSCS_Clock_Timer1P {
  provides interface Init;
  provides interface SCS_Clock as Alarm;

} implementation {

  enum {mscale=125};

  command error_t Init.init() {
    
    uint8_t  *defaultPtr;
    uint16_t default_set = 230 * mscale;

    // Clear all
    T1CCTL1 = 0;
    T1CCTL2 = 0;
    T1CNTL  = 0; 
    T1CNTH  = 0;
    T1CCTL0 = 0;
    T1CTL   = 0;
    
    //T1CTL  = (unsigned char) CC2430_TIMER1_DIV_1; //1 tick is 0.0625us
    //T1CTL  = (unsigned char) CC2430_TIMER1_DIV_8;
    //T1CTL  = (unsigned char) CC2430_TIMER1_DIV_32;
    T1CTL  = (unsigned char) CC2430_TIMER1_DIV_128; //1 tick is 8us

    // Start compare running
    T1IE   = 1;   // enable events
    TIMIF |= _BV(CC2430_TIMIF_OVFIM); // Enable overflow int
    
    defaultPtr = (uint8_t *)&default_set;
    T1CC0L = defaultPtr[0];
    T1CC0H = defaultPtr[1];

    T1CTL |= CC2430_T1_CH0IF;
    T1CTL |= CC2430_TIMER1_MODE_MODULO;

    // Compare register 0
    T1CCTL0 |= _BV(CC2430_T1CCTLx_IM) | _BV(CC2430_T1CCTLx_MODE);  
    
    return SUCCESS;
  }
 
/*********************************************************************
 *                              Alarm                               *
 *********************************************************************/ 

  async command uint8_t Alarm.getNow(){
    uint16_t r;
    ((uint8_t*)&r)[0] = T1CNTL;
    ((uint8_t*)&r)[1] = T1CNTH;
    r = r / mscale;
    return r;
  }

  async command void Alarm.start(uint8_t dt){
    uint8_t  *rPtr;
    uint16_t r = dt * mscale;

    rPtr = (uint8_t *)&r;
    T1CC0L = rPtr[0];
    T1CC0H = rPtr[1];
  }

/*********************************************************************
 *                              Interrupts                           *
 *********************************************************************/ 

  MCS51_INTERRUPT(SIG_T1) { 
    atomic{
      if (T1CTL & CC2430_T1_OVFIF) { 
        T1CTL   &= (unsigned char)~CC2430_T1_OVFIF;
      }

      if ( (T1CCTL0 & _BV(CC2430_T1CCTLx_IM)) && (T1CTL & CC2430_T1_CH0IF) ) {
	T1CTL   &= (unsigned char)~CC2430_T1_CH0IF;    // Clear IF
	signal Alarm.fired();
      }
    }
 }

 default async event void Alarm.fired() { }

}
