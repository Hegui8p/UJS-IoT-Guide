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

#ifndef _ADHOC_APP_H_
#define _ADHOC_APP_H_

#define Sink_Addr 0
#define P_Interval 3000
#define DATA_MAX 4

// Adhoc_APP_Msg's maxium total size is limited as 16 bytes ! 
typedef struct{
    uint16_t App_Seq;
	uint16_t Sender_Addr;
    uint16_t App_Data[DATA_MAX];
}Adhoc_APP_Msg;

enum {SERIAL_ADHOC=10};

#endif
