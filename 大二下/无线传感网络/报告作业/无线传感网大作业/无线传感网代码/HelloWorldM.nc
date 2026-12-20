/******************************************************************************/
/*                                                                            */
/*                             Author : Changsu Suh                           */
/*                              scs@hanback.co.kr                             */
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

#define MORSE_WPM 12 /* speed, in words per minute */

/* we'd like to say 1000 * 60 / 50 / MORSE_WPM here, but that generates compiler warnings when producing 16-bit code */
#define MORSE_UNIT ( 1200 / MORSE_WPM ) /* milliseconds per unit */

module HelloWorldM {
    uses {
		interface Boot;
		interface Timer<TMilli>;
		interface Leds;
	}
}

implementation {
    
     char morse[96], *current;

     event void Boot.booted() {
        char *helloMsg = ".... . .-.. .-.. --- --..--  .-- --- .-. .-.. -.. " ;
        
	memcpy(morse, helloMsg, strlen(helloMsg));
	current = morse;

	call Leds.led0Off();
	call Leds.led1Off();
	call Leds.led2Off();
	call Timer.startOneShot(1000);
    }
   
    event void Timer.fired() {

	if( !current )
	    current = morse;

	switch( *current ) {
	case ' ': /* pause: off for two units */
	    call Timer.startOneShot( 2 * MORSE_UNIT );
	    current++;
	    break;
	    
	case '.': /* dot: on for one unit, off for one unit */
	    if( (call Leds.get()&LEDS_LED0) ) {
		call Leds.led0On();
		call Timer.startOneShot( MORSE_UNIT );
	    } else {
		call Leds.led0Off();
		call Timer.startOneShot( MORSE_UNIT );
		current++;
	    }
	    break;
	    
	case '-': /* dash: on for three units, off for one unit */
	     if( (call Leds.get()&LEDS_LED0) ) {							
	        //when the value in 'if' is 1, leds was turn off while it was turn on.
		call Leds.led0On();
		call Timer.startOneShot( 3 * MORSE_UNIT );
	    } else {
		call Leds.led0Off();
		call Timer.startOneShot( MORSE_UNIT );
		current++;
	    }
	    break;

	default: /* illegal character: ignore */
	    break;
	}

	/* wrap around string if end reached */
	if( !*current )
	    current = morse;

	return;
    }
}
