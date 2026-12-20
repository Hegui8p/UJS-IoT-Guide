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

#define DATA_TIME 2000

enum {ALL_SENSOR_MSG = 0x07};

//////////////////////////////
  typedef struct {
	uint16_t Seq;
	uint16_t Temp;
	uint16_t Humi;
	uint16_t Photo;
	uint16_t Ultrared;
  } __attribute__ ((packed)) DataFrameStruct;
//////////////////////////////
