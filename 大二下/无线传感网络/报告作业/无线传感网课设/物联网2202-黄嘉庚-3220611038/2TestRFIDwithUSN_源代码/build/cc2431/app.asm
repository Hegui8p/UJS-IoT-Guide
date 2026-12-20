;--------------------------------------------------------
; File Created by SDCC : free open source ANSI-C Compiler
; Version 2.8.0 #5117 (Mar 23 2008) (MINGW32)
; This file was generated Mon Feb 02 17:06:42 2009
;--------------------------------------------------------
	.module app
	.optsdcc -mmcs51 --model-large
	
;--------------------------------------------------------
; Public variables in this module
;--------------------------------------------------------
	.globl ___vector_11
	.globl ___vector_9
	.globl ___vector_16
	.globl ___vector_0
	.globl ___vector_14
	.globl ___vector_3
	.globl ___vector_7
	.globl ___vector_2
	.globl _UTX0IF
	.globl _UTX1IF
	.globl _T3IF
	.globl _T3CH0IF
	.globl _T1IE
	.globl _T3IE
	.globl _URX1IE
	.globl _URX0IE
	.globl _RFERRIE
	.globl _RFERRIF
	.globl _URX0IF
	.globl _URX1IF
	.globl _P1_4
	.globl _P1_3
	.globl _P1_2
	.globl _P0_7
	.globl _EA
	.globl _P1SEL
	.globl _P0SEL
	.globl _P1_DIR
	.globl _P0_DIR
	.globl _U1GCR
	.globl _U1UCR
	.globl _U1BAUD
	.globl _U1DBUF
	.globl _U1CSR
	.globl _PERCFG
	.globl _RFIF
	.globl _T1CCTL2
	.globl _T1CCTL1
	.globl _T1CCTL0
	.globl _T1CTL
	.globl _T1CNTH
	.globl _T1CNTL
	.globl _RFST
	.globl _T1CC0H
	.globl _T1CC0L
	.globl _RFD
	.globl _TIMIF
	.globl _T3CC1
	.globl _T3CCTL1
	.globl _T3CC0
	.globl _T3CCTL0
	.globl _T3CTL
	.globl _T3CNT
	.globl _CLKCON
	.globl _U0GCR
	.globl _U0UCR
	.globl _U0BAUD
	.globl _U0BUF
	.globl _SLEEP
	.globl _S1CON
	.globl _IEN2
	.globl _RFIM
	.globl _U0CSR
	.globl _AMQueueImplP__0__current
	.globl _SCSuartDBGM__buff_end
	.globl _SCSuartDBGM__buff_start
	.globl _SCSuartDBGM__state
	.globl _RFID_ControlM__UID15693Index
	.globl _RFID_ControlM__RFID_CardType
	.globl _RFID_ControlM__SetMemoryAsscess
	.globl _RFID_ControlM__WriteData15693
	.globl _RFID_ControlM__ReadData15693
	.globl _RFID_ControlM__GetID15693
	.globl _RFID_ControlM__StartComm15693
	.globl _RFID_ControlM__GetID14443
	.globl _RFID_ControlM__StartComm14443
	.globl _RFID_ControlM__buff_end
	.globl _RFID_ControlM__buff_start
	.globl _RFID_ControlM__state
	.globl _testRFIDwithUSNM__start_flag
	.globl _testRFIDwithUSNM__recv_num
	.globl _TOS_NODE_ID
	.globl _testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2
	.globl _testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2
	.globl _testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2
	.globl _CC2430ActiveMessageM__Packet__getPayload_PARM_2
	.globl _AMQueueEntryP__0__AMSend__send_PARM_3
	.globl _AMQueueEntryP__0__AMSend__send_PARM_2
	.globl _SCS_VTimerP__0__startTimer_PARM_3
	.globl _SCS_VTimerP__0__startTimer_PARM_2
	.globl _RFID_ControlM__gen15693crc_PARM_4
	.globl _RFID_ControlM__gen15693crc_PARM_3
	.globl _RFID_ControlM__gen15693crc_PARM_2
	.globl _RFID_ControlM__UARTSend_PARM_2
	.globl _SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	.globl _AMQueueImplP__0__AMSend__sendDone_PARM_2
	.globl _CC2430ActiveMessageM__AMSend__send_PARM_4
	.globl _CC2430ActiveMessageM__AMSend__send_PARM_3
	.globl _CC2430ActiveMessageM__AMSend__send_PARM_2
	.globl _AMQueueImplP__0__queue
	.globl _RandomC__randValue16
	.globl _RandomC__Rseed
	.globl _RandomC__RSeq
	.globl _SCS_VTimerP__0__mTimerList
	.globl _SCS_VTimerP__0__queue
	.globl _SCS_VTimerP__0__queue_size
	.globl _SCS_VTimerP__0__queue_tail
	.globl _SCS_VTimerP__0__queue_head
	.globl _SCS_VTimerP__0__mInterval
	.globl _BusyWaitMicroC__MicroValue_
	.globl _HAL_CC2430ControlM__WaitACK_Flag
	.globl _HAL_CC2430ControlM__transmitInProgress
	.globl _HAL_CC2430ControlM__SendDoneError
	.globl _HAL_CC2430ControlM__currentChannel
	.globl _HAL_CC2430ControlM__currentPower
	.globl _HAL_CC2430ControlM__receivedPacket
	.globl _HAL_CC2430ControlM__transmitPacket
	.globl _HAL_CC2430ControlM__transmitPacketPtr
	.globl _CC2430ActiveMessageM__TX_Ready_Msg
	.globl _CC2430ActiveMessageM__AckEnable
	.globl _CC2430ActiveMessageM__NumReTX
	.globl _CC2430ActiveMessageM__MAC_Seq
	.globl _CC2430ActiveMessageM__RF_Status
	.globl _SCSuartDBGM__str_buff
	.globl _RFID_ControlM__UID15693
	.globl _RFID_ControlM__CheckSum_Index
	.globl _RFID_ControlM__RBuff_Index
	.globl _RFID_ControlM__RecvBuff_From_RFID
	.globl _RFID_ControlM__RFID_Write_Buff_Size
	.globl _RFID_ControlM__RFID_Write_Buff
	.globl _RFID_ControlM__RFID_State
	.globl _RFID_ControlM__str_buff
	.globl _testRFIDwithUSNM__RecvBuff
	.globl _testRFIDwithUSNM__OutputUartMsg
	.globl _testRFIDwithUSNM__RF_MSG
	.globl _SchedulerBasicP__m_next
	.globl _SchedulerBasicP__m_tail
	.globl _SchedulerBasicP__m_head
	.globl _main
;--------------------------------------------------------
; special function registers
;--------------------------------------------------------
	.area RSEG    (DATA)
_U0CSR	=	0x0086
_RFIM	=	0x0091
_IEN2	=	0x009a
_S1CON	=	0x009b
_SLEEP	=	0x00be
_U0BUF	=	0x00c1
_U0BAUD	=	0x00c2
_U0UCR	=	0x00c4
_U0GCR	=	0x00c5
_CLKCON	=	0x00c6
_T3CNT	=	0x00ca
_T3CTL	=	0x00cb
_T3CCTL0	=	0x00cc
_T3CC0	=	0x00cd
_T3CCTL1	=	0x00ce
_T3CC1	=	0x00cf
_TIMIF	=	0x00d8
_RFD	=	0x00d9
_T1CC0L	=	0x00da
_T1CC0H	=	0x00db
_RFST	=	0x00e1
_T1CNTL	=	0x00e2
_T1CNTH	=	0x00e3
_T1CTL	=	0x00e4
_T1CCTL0	=	0x00e5
_T1CCTL1	=	0x00e6
_T1CCTL2	=	0x00e7
_RFIF	=	0x00e9
_PERCFG	=	0x00f1
_U1CSR	=	0x00f8
_U1DBUF	=	0x00f9
_U1BAUD	=	0x00fa
_U1UCR	=	0x00fb
_U1GCR	=	0x00fc
_P0_DIR	=	0x00fd
_P1_DIR	=	0x00fe
_P0SEL	=	0x00f3
_P1SEL	=	0x00f4
;--------------------------------------------------------
; special function bits
;--------------------------------------------------------
	.area RSEG    (DATA)
_EA	=	0x00af
_P0_7	=	0x0087
_P1_2	=	0x0092
_P1_3	=	0x0093
_P1_4	=	0x0094
_URX1IF	=	0x008f
_URX0IF	=	0x008b
_RFERRIF	=	0x0089
_RFERRIE	=	0x00a8
_URX0IE	=	0x00aa
_URX1IE	=	0x00ab
_T3IE	=	0x00bb
_T1IE	=	0x00b9
_T3CH0IF	=	0x00d9
_T3IF	=	0x00c3
_UTX1IF	=	0x00ea
_UTX0IF	=	0x00e9
;--------------------------------------------------------
; overlayable register banks
;--------------------------------------------------------
	.area REG_BANK_0	(REL,OVR,DATA)
	.ds 8
;--------------------------------------------------------
; overlayable bit register bank
;--------------------------------------------------------
	.area BIT_BANK	(REL,OVR,DATA)
bits:
	.ds 1
	b0 = bits[0]
	b1 = bits[1]
	b2 = bits[2]
	b3 = bits[3]
	b4 = bits[4]
	b5 = bits[5]
	b6 = bits[6]
	b7 = bits[7]
;--------------------------------------------------------
; internal ram data
;--------------------------------------------------------
	.area DSEG    (DATA)
_main_sloc0_1_0:
	.ds 2
_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0:
	.ds 4
_CC2430ActiveMessageM__AMSend__send_sloc0_1_0:
	.ds 3
_CC2430ActiveMessageM__AMSend__send_sloc1_1_0:
	.ds 2
_SCS_VTimerP__0__startTimer_sloc0_1_0:
	.ds 2
_SCS_VTimerP__0__startTimer_sloc1_1_0:
	.ds 2
_AMQueueEntryP__0__AMSend__send_sloc0_1_0:
	.ds 3
_AMQueueEntryP__0__AMSend__send_sloc1_1_0:
	.ds 3
;--------------------------------------------------------
; overlayable items in internal ram 
;--------------------------------------------------------
	.area	OSEG    (OVR,DATA)
_SCSuartDBGM__SCSuartDBG__UARTSend_sloc0_1_0::
	.ds 2
_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0::
	.ds 3
	.area	OSEG    (OVR,DATA)
_RFID_ControlM__UARTSend_sloc0_1_0::
	.ds 2
_RFID_ControlM__UARTSend_sloc1_1_0::
	.ds 3
	.area	OSEG    (OVR,DATA)
_RFID_ControlM__gen15693crc_sloc0_1_0::
	.ds 2
_RFID_ControlM__gen15693crc_sloc1_1_0::
	.ds 3
;--------------------------------------------------------
; Stack segment in internal ram 
;--------------------------------------------------------
	.area	SSEG	(DATA)
__start__stack:
	.ds	1

;--------------------------------------------------------
; indirectly addressable internal ram data
;--------------------------------------------------------
	.area ISEG    (DATA)
;--------------------------------------------------------
; absolute internal ram data
;--------------------------------------------------------
	.area IABS    (ABS,DATA)
	.area IABS    (ABS,DATA)
;--------------------------------------------------------
; bit data
;--------------------------------------------------------
	.area BSEG    (BIT)
;--------------------------------------------------------
; paged external ram data
;--------------------------------------------------------
	.area PSEG    (PAG,XDATA)
;--------------------------------------------------------
; external ram data
;--------------------------------------------------------
	.area XSEG    (XDATA)
_SchedulerBasicP__m_head::
	.ds 1
_SchedulerBasicP__m_tail::
	.ds 1
_SchedulerBasicP__m_next::
	.ds 14
_testRFIDwithUSNM__RF_MSG::
	.ds 48
_testRFIDwithUSNM__OutputUartMsg::
	.ds 64
_testRFIDwithUSNM__RecvBuff::
	.ds 8
_RFID_ControlM__str_buff::
	.ds 128
_RFID_ControlM__RFID_State::
	.ds 1
_RFID_ControlM__RFID_Write_Buff::
	.ds 32
_RFID_ControlM__RFID_Write_Buff_Size::
	.ds 1
_RFID_ControlM__RecvBuff_From_RFID::
	.ds 32
_RFID_ControlM__RBuff_Index::
	.ds 1
_RFID_ControlM__CheckSum_Index::
	.ds 1
_RFID_ControlM__UID15693::
	.ds 80
_SCSuartDBGM__str_buff::
	.ds 127
_CC2430ActiveMessageM__RF_Status::
	.ds 1
_CC2430ActiveMessageM__MAC_Seq::
	.ds 1
_CC2430ActiveMessageM__NumReTX::
	.ds 1
_CC2430ActiveMessageM__AckEnable::
	.ds 1
_CC2430ActiveMessageM__TX_Ready_Msg::
	.ds 3
_HAL_CC2430ControlM__transmitPacketPtr::
	.ds 3
_HAL_CC2430ControlM__transmitPacket::
	.ds 128
_HAL_CC2430ControlM__receivedPacket::
	.ds 128
_HAL_CC2430ControlM__currentPower::
	.ds 1
_HAL_CC2430ControlM__currentChannel::
	.ds 1
_HAL_CC2430ControlM__SendDoneError::
	.ds 1
_HAL_CC2430ControlM__transmitInProgress::
	.ds 1
_HAL_CC2430ControlM__WaitACK_Flag::
	.ds 1
_BusyWaitMicroC__MicroValue_::
	.ds 1
_SCS_VTimerP__0__mInterval::
	.ds 1
_SCS_VTimerP__0__queue_head::
	.ds 1
_SCS_VTimerP__0__queue_tail::
	.ds 1
_SCS_VTimerP__0__queue_size::
	.ds 1
_SCS_VTimerP__0__queue::
	.ds 2
_SCS_VTimerP__0__mTimerList::
	.ds 18
_RandomC__RSeq::
	.ds 1
_RandomC__Rseed::
	.ds 2
_RandomC__randValue16::
	.ds 2
_AMQueueImplP__0__queue::
	.ds 3
_main__cil_inline_tmp_1625_1_1:
	.ds 2
_main__cil_inline_tmp_1677_1_1:
	.ds 9
_main__cil_inline_tmp_1678_1_1:
	.ds 5
_main__cil_inline_tmp_1679_1_1:
	.ds 9
_main__cil_inline_tmp_1680_1_1:
	.ds 11
_main__cil_inline_tmp_1681_1_1:
	.ds 12
_main__cil_inline_tmp_1682_1_1:
	.ds 17
_main__cil_inline_tmp_1683_1_1:
	.ds 10
_main__cil_inline_tmp_1689_1_1:
	.ds 1
_SchedulerBasicP__Scheduler__runNextTask__cil_inline_tmp_1692_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask_arg_0x1a420d78_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1711_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1714_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1749_1_1:
	.ds 2
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1762_1_1:
	.ds 3
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1773_1_1:
	.ds 3
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1835_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1836_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1837_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1850_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1851_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1852_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1878_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1892_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1901_1_1:
	.ds 1
_AMQueueImplP__0__tryToSend__cil_inline_tmp_1935_1_1:
	.ds 1
_CC2430ActiveMessageM__AMSend__send_PARM_2:
	.ds 2
_CC2430ActiveMessageM__AMSend__send_PARM_3:
	.ds 3
_CC2430ActiveMessageM__AMSend__send_PARM_4:
	.ds 1
_CC2430ActiveMessageM__AMSend__send_id_1_1:
	.ds 1
_CC2430ActiveMessageM__AMSend__send_tmp_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__postTask_id_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__postTask_tmp___1_1_1:
	.ds 2
_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1966_1_1:
	.ds 1
_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1971_1_1:
	.ds 2
_AMQueueImplP__0__AMSend__sendDone_PARM_2:
	.ds 1
_AMQueueImplP__0__AMSend__sendDone_msg_1_1:
	.ds 3
_AMQueueImplP__0__AMSend__sendDone_last_1_1:
	.ds 1
_HplSCS_Clock_Timer1P__Alarm__start_dt_1_1:
	.ds 1
_HplSCS_Clock_Timer1P__Alarm__start_r_1_1:
	.ds 2
_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2:
	.ds 1
_SCSuartDBGM__SCSuartDBG__UARTSend__data_1_1:
	.ds 3
_RFID_ControlM__UARTSend_PARM_2:
	.ds 1
_RFID_ControlM__UARTSend__data_1_1:
	.ds 3
_RFID_ControlM__gen15693crc_PARM_2:
	.ds 1
_RFID_ControlM__gen15693crc_PARM_3:
	.ds 3
_RFID_ControlM__gen15693crc_PARM_4:
	.ds 3
_RFID_ControlM__gen15693crc__data_1_1:
	.ds 3
_RFID_ControlM__gen15693crc_current_crc_value_1_1:
	.ds 2
_SCS_VTimerP__0__startTimer_PARM_2:
	.ds 4
_SCS_VTimerP__0__startTimer_PARM_3:
	.ds 1
_SCS_VTimerP__0__startTimer_id_1_1:
	.ds 1
_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1:
	.ds 2
_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone_err_1_1:
	.ds 1
_AMQueueEntryP__0__AMSend__send_PARM_2:
	.ds 3
_AMQueueEntryP__0__AMSend__send_PARM_3:
	.ds 1
_AMQueueEntryP__0__AMSend__send_dest_1_1:
	.ds 2
_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2030_1_1:
	.ds 1
___vector_2__cil_inline_tmp_2061_1_1:
	.ds 1
_CC2430ActiveMessageM__Packet__getPayload_PARM_2:
	.ds 3
_CC2430ActiveMessageM__Packet__getPayload_msg_1_1:
	.ds 3
___vector_3__cil_inline_tmp_2096_1_1:
	.ds 1
___vector_3__cil_inline_tmp_2100_1_1:
	.ds 1
___vector_3__cil_inline_tmp_2101_1_1:
	.ds 1
_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2:
	.ds 3
_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_status_1_1:
	.ds 1
_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1:
	.ds 14
_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2:
	.ds 3
_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_status_1_1:
	.ds 1
_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1:
	.ds 14
_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2:
	.ds 3
_testRFIDwithUSNM__RFID_Control__RData_15693_Done_status_1_1:
	.ds 1
_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1:
	.ds 14
_testRFIDwithUSNM__RFID_Control__WData_15693_Done_status_1_1:
	.ds 1
_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1:
	.ds 14
;--------------------------------------------------------
; absolute external ram data
;--------------------------------------------------------
	.area XABS    (ABS,XDATA)
;--------------------------------------------------------
; external initialized ram data
;--------------------------------------------------------
	.area XISEG   (XDATA)
_TOS_NODE_ID::
	.ds 2
_testRFIDwithUSNM__recv_num::
	.ds 1
_testRFIDwithUSNM__start_flag::
	.ds 1
_RFID_ControlM__state::
	.ds 1
_RFID_ControlM__buff_start::
	.ds 2
_RFID_ControlM__buff_end::
	.ds 2
_RFID_ControlM__StartComm14443::
	.ds 9
_RFID_ControlM__GetID14443::
	.ds 5
_RFID_ControlM__StartComm15693::
	.ds 9
_RFID_ControlM__GetID15693::
	.ds 11
_RFID_ControlM__ReadData15693::
	.ds 12
_RFID_ControlM__WriteData15693::
	.ds 17
_RFID_ControlM__SetMemoryAsscess::
	.ds 10
_RFID_ControlM__RFID_CardType::
	.ds 1
_RFID_ControlM__UID15693Index::
	.ds 1
_SCSuartDBGM__state::
	.ds 1
_SCSuartDBGM__buff_start::
	.ds 2
_SCSuartDBGM__buff_end::
	.ds 2
_AMQueueImplP__0__current::
	.ds 1
	.area HOME    (CODE)
	.area GSINIT0 (CODE)
	.area GSINIT1 (CODE)
	.area GSINIT2 (CODE)
	.area GSINIT3 (CODE)
	.area GSINIT4 (CODE)
	.area GSINIT5 (CODE)
	.area GSINIT  (CODE)
	.area GSFINAL (CODE)
	.area CSEG    (CODE)
;--------------------------------------------------------
; interrupt vector 
;--------------------------------------------------------
	.area HOME    (CODE)
__interrupt_vect:
	ljmp	__sdcc_gsinit_startup
	ljmp	___vector_0
	.ds	5
	reti
	.ds	7
	ljmp	___vector_2
	.ds	5
	ljmp	___vector_3
	.ds	5
	reti
	.ds	7
	reti
	.ds	7
	reti
	.ds	7
	ljmp	___vector_7
	.ds	5
	reti
	.ds	7
	ljmp	___vector_9
	.ds	5
	reti
	.ds	7
	ljmp	___vector_11
	.ds	5
	reti
	.ds	7
	reti
	.ds	7
	ljmp	___vector_14
	.ds	5
	reti
	.ds	7
	ljmp	___vector_16
;--------------------------------------------------------
; global & static initialisations
;--------------------------------------------------------
	.area HOME    (CODE)
	.area GSINIT  (CODE)
	.area GSFINAL (CODE)
	.area GSINIT  (CODE)
	.globl __sdcc_gsinit_startup
	.globl __sdcc_program_startup
	.globl __start__stack
	.globl __mcs51_genXINIT
	.globl __mcs51_genXRAMCLEAR
	.globl __mcs51_genRAMCLEAR
	.area GSFINAL (CODE)
	ljmp	__sdcc_program_startup
;--------------------------------------------------------
; Home
;--------------------------------------------------------
	.area HOME    (CODE)
	.area HOME    (CODE)
__sdcc_program_startup:
	lcall	_main
;	return from main will lock up
	sjmp .
;--------------------------------------------------------
; code
;--------------------------------------------------------
	.area CSEG    (CODE)
;------------------------------------------------------------
;Allocation info for local variables in function 'main'
;------------------------------------------------------------
;sloc0                     Allocated with name '_main_sloc0_1_0'
;_cil_inline_tmp_1597      Allocated with name '_main__cil_inline_tmp_1597_1_1'
;_cil_inline_tmp_1598      Allocated with name '_main__cil_inline_tmp_1598_1_1'
;_cil_inline_tmp_1607      Allocated with name '_main__cil_inline_tmp_1607_1_1'
;_cil_inline_tmp_1620      Allocated with name '_main__cil_inline_tmp_1620_1_1'
;_cil_inline_tmp_1625      Allocated with name '_main__cil_inline_tmp_1625_1_1'
;_cil_inline_tmp_1633      Allocated with name '_main__cil_inline_tmp_1633_1_1'
;_cil_inline_tmp_1635      Allocated with name '_main__cil_inline_tmp_1635_1_1'
;_cil_inline_tmp_1637      Allocated with name '_main__cil_inline_tmp_1637_1_1'
;_cil_inline_tmp_1647      Allocated with name '_main__cil_inline_tmp_1647_1_1'
;_cil_inline_tmp_1661      Allocated with name '_main__cil_inline_tmp_1661_1_1'
;_cil_inline_tmp_1664      Allocated with name '_main__cil_inline_tmp_1664_1_1'
;_cil_inline_tmp_1668      Allocated with name '_main__cil_inline_tmp_1668_1_1'
;_cil_inline_tmp_1677      Allocated with name '_main__cil_inline_tmp_1677_1_1'
;_cil_inline_tmp_1678      Allocated with name '_main__cil_inline_tmp_1678_1_1'
;_cil_inline_tmp_1679      Allocated with name '_main__cil_inline_tmp_1679_1_1'
;_cil_inline_tmp_1680      Allocated with name '_main__cil_inline_tmp_1680_1_1'
;_cil_inline_tmp_1681      Allocated with name '_main__cil_inline_tmp_1681_1_1'
;_cil_inline_tmp_1682      Allocated with name '_main__cil_inline_tmp_1682_1_1'
;_cil_inline_tmp_1683      Allocated with name '_main__cil_inline_tmp_1683_1_1'
;_cil_inline_tmp_1688      Allocated with name '_main__cil_inline_tmp_1688_1_1'
;_cil_inline_tmp_1689      Allocated with name '_main__cil_inline_tmp_1689_1_1'
;_cil_inline_tmp_1690      Allocated with name '_main__cil_inline_tmp_1690_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function main
;	-----------------------------------------
_main:
	ar2 = 0x02
	ar3 = 0x03
	ar4 = 0x04
	ar5 = 0x05
	ar6 = 0x06
	ar7 = 0x07
	ar0 = 0x00
	ar1 = 0x01
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	r3,#0x00
00101$:
	mov	ar4,r3
	mov	r5,#0x00
	clr	c
	mov	a,r4
	subb	a,#0x0E
	mov	a,r5
	subb	a,#0x00
	jnc	00103$
	mov	a,r3
	add	a,#_SchedulerBasicP__m_next
	mov	dpl,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	dph,a
	mov	a,#0xFF
	movx	@dptr,a
	inc	r3
	sjmp	00101$
00103$:
	mov	dptr,#_SchedulerBasicP__m_head
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__m_tail
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_TOS_NODE_ID
	mov	a,#0x01
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	r3,_SLEEP
	anl	ar3,#0xFC
	mov	_SLEEP,r3
	mov	r3,_SLEEP
	anl	ar3,#0xFB
	mov	r4,#0x00
	mov	_SLEEP,r3
00104$:
	mov	r3,_SLEEP
	mov	r4,#0x00
	mov	a,r3
	jnb	acc.6,00104$
	mov	_CLKCON,#0x08
00107$:
	mov	r3,_CLKCON
	mov	r4,#0x00
	cjne	r3,#0x08,00107$
	cjne	r4,#0x00,00107$
	mov	r3,_P0_DIR
	orl	ar3,#0x80
	mov	_P0_DIR,r3
	clr	_P0_7
	mov	r3,_P1_DIR
	orl	ar3,#0x04
	mov	_P1_DIR,r3
	mov	r3,_P1_DIR
	orl	ar3,#0x08
	mov	_P1_DIR,r3
	mov	r3,_P1_DIR
	mov	r4,#0x00
	orl	ar3,#0x10
	mov	_P1_DIR,r3
	setb	_P1_2
	setb	_P1_3
	setb	_P1_4
00113$:
	push	ar2
	lcall	_SchedulerBasicP__Scheduler__runNextTask
	mov	a,dpl
	pop	ar2
	jnz	00113$
	mov	dptr,#_AMQueueImplP__0__current
	mov	a,#0xFF
	movx	@dptr,a
	mov	_T3CCTL0,#0x00
	mov	_T3CC0,#0x00
	mov	_T3CCTL1,#0x00
	mov	_T3CC1,#0x00
	mov	_T3CNT,#0x00
	mov	_T3CTL,#0x00
	mov	_T3CTL,#0xE0
	mov	r3,_T3CTL
	orl	ar3,#0x10
	mov	_T3CTL,r3
	mov	r3,_T3CTL
	orl	ar3,#0x02
	mov	_T3CTL,r3
	setb	_T3IF
	setb	_T3CH0IF
	mov	r3,_T3CCTL0
	mov	r4,#0x00
	orl	ar3,#0x44
	mov	_T3CCTL0,r3
	mov	r3,#0x00
00115$:
	cjne	r3,#0x02,00177$
00177$:
	jnc	00117$
	mov	a,r3
	mov	b,#0x09
	mul	ab
	add	a,#_SCS_VTimerP__0__mTimerList
	mov	r4,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__mTimerList >> 8)
	mov	r5,a
	mov	a,#0x08
	add	a,r4
	mov	dpl,a
	clr	a
	addc	a,r5
	mov	dph,a
	movx	a,@dptr
	anl	a,#0xfd
	movx	@dptr,a
	inc	r3
	sjmp	00115$
00117$:
	mov	dptr,#_SCS_VTimerP__0__queue_tail
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__queue_head
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__queue_size
	clr	a
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__mInterval
	mov	a,#0xE6
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1625_1_1
	mov	a,#0x4E
	movx	@dptr,a
	inc	dptr
	mov	a,#0x70
	movx	@dptr,a
	mov	_T1CCTL1,#0x00
	mov	_T1CCTL2,#0x00
	mov	_T1CNTL,#0x00
	mov	_T1CNTH,#0x00
	mov	_T1CCTL0,#0x00
	mov	_T1CTL,#0x00
	mov	_T1CTL,#0x0C
	setb	_T1IE
	mov	r3,_TIMIF
	orl	ar3,#0x40
	mov	_TIMIF,r3
	mov	dptr,#_main__cil_inline_tmp_1625_1_1
	movx	a,@dptr
	mov	_T1CC0L,a
	mov	dptr,#(_main__cil_inline_tmp_1625_1_1 + 0x0001)
	mov	b,#0x00
	lcall	__gptrget
	mov	_T1CC0H,a
	mov	r3,_T1CTL
	orl	ar3,#0x20
	mov	_T1CTL,r3
	mov	r3,_T1CTL
	orl	ar3,#0x02
	mov	_T1CTL,r3
	mov	r3,_T1CCTL0
	orl	ar3,#0x44
	mov	_T1CCTL0,r3
	mov	r3,#0x17
	mov	r4,#0xDF
	mov	dptr,#0xDF17
	movx	a,@dptr
	mov	r5,a
	mov	a,#0xF7
	anl	a,r5
	mov	r6,a
	mov	dpl,r3
	mov	dph,r4
	movx	@dptr,a
	mov	dptr,#0xDF17
	mov	a,#0x08
	orl	a,r5
	mov	r3,a
	movx	@dptr,a
00118$:
	mov	r3,_RFIF
	mov	r4,#0x00
	mov	a,r3
	jb	acc.7,00118$
	mov	r3,_SLEEP
	anl	ar3,#0xFB
	mov	_SLEEP,r3
	mov	r3,_CLKCON
	anl	ar3,#0xFE
	mov	r4,#0x00
	mov	_CLKCON,r3
00121$:
	mov	r3,_SLEEP
	mov	r4,#0x00
	mov	a,r3
	jnb	acc.6,00121$
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#0xDF4D
	mov	ar7,r4
	mov	ar6,r7
	mov	a,r6
	movx	@dptr,a
	mov	dptr,#0xDF4E
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#0xDF4B
	clr	a
	movx	@dptr,a
	mov	dptr,#0xDF4C
	mov	a,#0x22
	movx	@dptr,a
	mov	r3,#0x02
	mov	r4,#0xDF
	mov	dptr,#0xDF02
	movx	a,@dptr
	mov	r6,a
	mov	a,#0xF7
	anl	a,r6
	mov	dpl,r3
	mov	dph,r4
	movx	@dptr,a
	mov	r3,#0x03
	mov	r4,#0xDF
	mov	dptr,#0xDF03
	movx	a,@dptr
	mov	r7,a
	orl	ar7,#0x20
	mov	dpl,r3
	mov	dph,r4
	mov	a,r7
	movx	@dptr,a
	mov	dptr,#0xDF4F
	mov	a,#0x7F
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__currentChannel
	mov	a,#0x1A
	movx	@dptr,a
	mov	dptr,#0xDF10
	mov	a,#0x41
	movx	@dptr,a
	mov	dptr,#0xDF11
	mov	a,#0xB0
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__currentPower
	mov	a,#0x5F
	movx	@dptr,a
	mov	dptr,#0xDF0B
	mov	a,#0x5F
	movx	@dptr,a
	mov	dptr,#0xDF02
	orl	ar6,#0x08
	mov	a,r6
	movx	@dptr,a
	mov	dptr,#0xDF17
	orl	ar5,#0x08
	mov	a,r5
	movx	@dptr,a
	mov	r3,_RFIM
	orl	ar3,#0x40
	mov	_RFIM,r3
	mov	r3,_RFIF
	anl	ar3,#0xBF
	mov	_RFIF,r3
	mov	r3,_IEN2
	mov	r4,#0x00
	orl	ar3,#0x01
	mov	_IEN2,r3
	clr	_RFERRIF
	setb	_RFERRIE
00127$:
	push	ar2
	lcall	_SchedulerBasicP__Scheduler__runNextTask
	mov	a,dpl
	pop	ar2
	jnz	00127$
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	setb	_EA
	mov	dptr,#_testRFIDwithUSNM__recv_num
	clr	a
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__start_flag
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AckEnable
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#0xDF17
	mov	a,#0x04
	movx	@dptr,a
00129$:
	mov	dptr,#0xDF17
	movx	a,@dptr
	mov	r2,a
	jb	acc.4,00129$
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	r3,_RFIM
	orl	ar3,#0x20
	mov	_RFIM,r3
	mov	r3,_RFIF
	anl	ar3,#0xDF
	mov	_RFIF,r3
	mov	r3,_IEN2
	orl	ar3,#0x01
	mov	_IEN2,r3
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	mov	_RFST,#0xE2
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	clr	a
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	movx	@dptr,a
	mov	r2,#0x02
	mov	r3,#0xDF
	mov	dptr,#0xDF02
	movx	a,@dptr
	mov	r4,a
	orl	ar4,#0x08
	mov	dpl,r2
	mov	dph,r3
	mov	a,r4
	movx	@dptr,a
	mov	r2,#0x03
	mov	r3,#0xDF
	mov	dptr,#0xDF03
	movx	a,@dptr
	mov	r4,a
	orl	ar4,#0x10
	mov	dpl,r2
	mov	dph,r3
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__RF_Status
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__NumReTX
	clr	a
	movx	@dptr,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	ar4,r2
	mov	a,r4
	mov	b,#0x0D
	mul	ab
	mov	r5,a
	mov	dptr,#_CC2430ActiveMessageM__MAC_Seq
	movx	@dptr,a
	mov	r6,#0x00
	mov	r7,_T1CNTL
	mov	(_main_sloc0_1_0 >> 8),r7
	mov	_main_sloc0_1_0,#0x00
	mov	r1,_T1CNTH
	mov	r7,#0x00
	mov	a,_main_sloc0_1_0
	orl	ar1,a
	mov	a,(_main_sloc0_1_0 >> 8)
	orl	ar7,a
	mov	a,r2
	add	a,r5
	mov	r2,a
	mov	a,r3
	addc	a,r6
	mov	r3,a
	mov	a,r1
	add	a,r2
	mov	r1,a
	mov	a,r7
	addc	a,r3
	mov	r7,a
	mov	dptr,#_RandomC__Rseed
	mov	a,r1
	movx	@dptr,a
	inc	dptr
	mov	a,r7
	movx	@dptr,a
	mov	dptr,#_RandomC__randValue16
	mov	a,#0x1F
	add	a,r1
	movx	@dptr,a
	clr	a
	addc	a,r7
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RandomC__RSeq
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__state
	clr	a
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__buff_start
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__buff_end
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	r2,_PERCFG
	mov	_PERCFG,r2
	mov	r2,_P0SEL
	orl	ar2,#0x0C
	mov	_P0SEL,r2
	mov	_U0BAUD,#0xD8
	mov	_U0GCR,#0x0A
	mov	r2,_U0CSR
	orl	ar2,#0xC0
	mov	_U0CSR,r2
	mov	r2,_U0UCR
	orl	ar2,#0x82
	mov	_U0UCR,r2
	clr	_UTX0IF
	clr	_URX0IF
	setb	_URX0IE
	mov	r2,_IEN2
	orl	ar2,#0x04
	mov	_IEN2,r2
	mov	r2,_PERCFG
	orl	ar2,#0x02
	mov	_PERCFG,r2
	mov	r2,_P1SEL
	orl	ar2,#0xC0
	mov	_P1SEL,r2
	mov	_U1BAUD,#0x3B
	mov	_U1GCR,#0x0A
	mov	r2,_U1CSR
	orl	ar2,#0xC0
	mov	_U1CSR,r2
	mov	r2,_U1UCR
	orl	ar2,#0x82
	mov	_U1UCR,r2
	clr	_UTX1IF
	clr	_URX1IF
	setb	_URX1IE
	mov	r2,_IEN2
	orl	ar2,#0x08
	mov	_IEN2,r2
	mov	dptr,#_main__cil_inline_tmp_1677_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0001)
	mov	a,#0x07
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0002)
	mov	a,#0xF1
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0003)
	mov	a,#0x33
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0004)
	mov	a,#0x48
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0005)
	mov	a,#0x80
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0006)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0007)
	mov	a,#0x0F
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1677_1_1 + 0x0008)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1678_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1678_1_1 + 0x0001)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1678_1_1 + 0x0002)
	mov	a,#0x6B
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1678_1_1 + 0x0003)
	mov	a,#0x68
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1678_1_1 + 0x0004)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1679_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0001)
	mov	a,#0x07
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0002)
	mov	a,#0xF1
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0003)
	mov	a,#0x33
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0004)
	mov	a,#0xEB
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0005)
	mov	a,#0x80
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0006)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0007)
	mov	a,#0xAC
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1679_1_1 + 0x0008)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1680_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0001)
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0002)
	mov	a,#0x81
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0003)
	mov	a,#0x08
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0004)
	mov	a,#0x26
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0005)
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0006)
	clr	a
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0007)
	mov	a,#0xF6
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0008)
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x0009)
	mov	a,#0x5B
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1680_1_1 + 0x000a)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1681_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0001)
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0002)
	mov	a,#0x88
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0003)
	mov	a,#0x38
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0004)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0005)
	mov	a,#0x23
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0006)
	clr	a
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0007)
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0008)
	mov	a,#0xF7
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x0009)
	mov	a,#0x29
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x000a)
	mov	a,#0x45
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1681_1_1 + 0x000b)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1682_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0001)
	mov	a,#0x0F
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0002)
	mov	a,#0x90
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0003)
	mov	a,#0x18
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0004)
	clr	a
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0005)
	mov	a,#0x11
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0006)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0007)
	mov	a,#0x21
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0008)
	clr	a
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0009)
	mov	a,#0x10
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x000a)
	mov	a,#0x11
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x000b)
	mov	a,#0x11
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x000c)
	mov	a,#0x11
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x000d)
	mov	a,#0x29
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x000e)
	mov	a,#0xAB
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x000f)
	mov	a,#0x36
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1682_1_1 + 0x0010)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1683_1_1
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0001)
	mov	a,#0x08
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0002)
	mov	a,#0xF2
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0003)
	mov	a,#0x08
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0004)
	mov	a,#0x33
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0005)
	mov	a,#0xEB
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0006)
	mov	a,#0x80
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0007)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0008)
	mov	a,#0xA8
	movx	@dptr,a
	mov	dptr,#(_main__cil_inline_tmp_1683_1_1 + 0x0009)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1677_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1677_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x09
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__StartComm14443
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1678_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1678_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x05
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__GetID14443
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1679_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1679_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x09
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__StartComm15693
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1680_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1680_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0B
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__GetID15693
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1681_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1681_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0C
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__ReadData15693
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1682_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1682_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x11
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__WriteData15693
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_main__cil_inline_tmp_1683_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_main__cil_inline_tmp_1683_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0A
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__SetMemoryAsscess
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_RFID_ControlM__state
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__buff_start
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__buff_end
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UID15693Index
	movx	@dptr,a
00143$:
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
00140$:
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r3,a
	mov	r4,#0x00
	cjne	r3,#0xFF,00183$
	cjne	r4,#0x00,00183$
	sjmp	00135$
00183$:
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	add	a,#_SchedulerBasicP__m_next
	mov	dpl,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	dptr,#_SchedulerBasicP__m_head
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r4,a
	mov	r5,#0x00
	cjne	r4,#0xFF,00133$
	cjne	r5,#0x00,00133$
	mov	dptr,#_SchedulerBasicP__m_tail
	mov	a,#0xFF
	movx	@dptr,a
00133$:
	mov	a,r3
	add	a,#_SchedulerBasicP__m_next
	mov	dpl,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	dph,a
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_main__cil_inline_tmp_1689_1_1
	mov	a,r3
	movx	@dptr,a
	sjmp	00136$
00135$:
	mov	dptr,#_main__cil_inline_tmp_1689_1_1
	mov	a,#0xFF
	movx	@dptr,a
00136$:
	mov	dptr,#_main__cil_inline_tmp_1689_1_1
	movx	a,@dptr
	mov	r3,a
	cjne	r3,#0xFF,00141$
	setb	_EA
	mov	r4,_SLEEP
	anl	ar4,#0xFC
	mov	r5,#0x00
	orl	ar4,#0x01
	mov	_SLEEP,r4
	clr	_EA
	sjmp	00140$
00141$:
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	mov	dpl,r3
	lcall	_SchedulerBasicP__TaskBasic__runTask
	ljmp	00143$
;------------------------------------------------------------
;Allocation info for local variables in function 'SchedulerBasicP__Scheduler__runNextTask'
;------------------------------------------------------------
;_cil_inline_tmp_1692      Allocated with name '_SchedulerBasicP__Scheduler__runNextTask__cil_inline_tmp_1692_1_1'
;_cil_inline_tmp_1693      Allocated with name '_SchedulerBasicP__Scheduler__runNextTask__cil_inline_tmp_1693_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function SchedulerBasicP__Scheduler__runNextTask
;	-----------------------------------------
_SchedulerBasicP__Scheduler__runNextTask:
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r2,a
	mov	r3,#0x00
	cjne	r2,#0xFF,00113$
	cjne	r3,#0x00,00113$
	sjmp	00104$
00113$:
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r2,a
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	add	a,#_SchedulerBasicP__m_next
	mov	dpl,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	dptr,#_SchedulerBasicP__m_head
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r3,a
	mov	r4,#0x00
	cjne	r3,#0xFF,00102$
	cjne	r4,#0x00,00102$
	mov	dptr,#_SchedulerBasicP__m_tail
	mov	a,#0xFF
	movx	@dptr,a
00102$:
	mov	a,r2
	add	a,#_SchedulerBasicP__m_next
	mov	dpl,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	dph,a
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__Scheduler__runNextTask__cil_inline_tmp_1692_1_1
	mov	a,r2
	movx	@dptr,a
	sjmp	00105$
00104$:
	mov	dptr,#_SchedulerBasicP__Scheduler__runNextTask__cil_inline_tmp_1692_1_1
	mov	a,#0xFF
	movx	@dptr,a
00105$:
	mov	dptr,#_SchedulerBasicP__Scheduler__runNextTask__cil_inline_tmp_1692_1_1
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0xFF,00107$
	mov	dpl,#0x00
	ret
00107$:
	mov	dpl,r2
	lcall	_SchedulerBasicP__TaskBasic__runTask
	mov	dpl,#0x01
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'SchedulerBasicP__TaskBasic__default__runTask'
;------------------------------------------------------------
;------------------------------------------------------------
;	-----------------------------------------
;	 function SchedulerBasicP__TaskBasic__default__runTask
;	-----------------------------------------
_SchedulerBasicP__TaskBasic__default__runTask:
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'SchedulerBasicP__TaskBasic__runTask'
;------------------------------------------------------------
;sloc0                     Allocated with name '_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0'
;arg_0x1a420d78            Allocated with name '_SchedulerBasicP__TaskBasic__runTask_arg_0x1a420d78_1_1'
;_cil_inline_tmp_1698      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1698_1_1'
;_cil_inline_tmp_1699      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1699_1_1'
;_cil_inline_tmp_1705      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1705_1_1'
;_cil_inline_tmp_1710      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1710_1_1'
;_cil_inline_tmp_1711      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1711_1_1'
;_cil_inline_tmp_1714      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1714_1_1'
;_cil_inline_tmp_1720      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1720_1_1'
;_cil_inline_tmp_1721      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1721_1_1'
;_cil_inline_tmp_1727      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1727_1_1'
;_cil_inline_tmp_1736      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1736_1_1'
;_cil_inline_tmp_1739      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1739_1_1'
;_cil_inline_tmp_1740      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1740_1_1'
;_cil_inline_tmp_1749      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1749_1_1'
;_cil_inline_tmp_1750      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1750_1_1'
;_cil_inline_tmp_1753      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1753_1_1'
;_cil_inline_tmp_1756      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1756_1_1'
;_cil_inline_tmp_1762      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1762_1_1'
;_cil_inline_tmp_1771      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1771_1_1'
;_cil_inline_tmp_1772      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1772_1_1'
;_cil_inline_tmp_1773      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1773_1_1'
;_cil_inline_tmp_1774      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1774_1_1'
;_cil_inline_tmp_1775      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1775_1_1'
;_cil_inline_tmp_1776      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1776_1_1'
;_cil_inline_tmp_1777      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1777_1_1'
;_cil_inline_tmp_1778      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1778_1_1'
;_cil_inline_tmp_1779      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1779_1_1'
;_cil_inline_tmp_1780      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1780_1_1'
;_cil_inline_tmp_1781      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1781_1_1'
;_cil_inline_tmp_1782      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1782_1_1'
;_cil_inline_tmp_1783      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1783_1_1'
;_cil_inline_tmp_1784      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1784_1_1'
;_cil_inline_tmp_1785      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1785_1_1'
;_cil_inline_tmp_1786      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1786_1_1'
;_cil_inline_tmp_1787      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1787_1_1'
;_cil_inline_tmp_1788      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1788_1_1'
;_cil_inline_tmp_1789      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1789_1_1'
;_cil_inline_tmp_1791      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1791_1_1'
;_cil_inline_tmp_1793      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1793_1_1'
;_cil_inline_tmp_1795      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1795_1_1'
;_cil_inline_tmp_1797      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1797_1_1'
;_cil_inline_tmp_1799      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1799_1_1'
;_cil_inline_tmp_1801      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1801_1_1'
;_cil_inline_tmp_1803      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1803_1_1'
;_cil_inline_tmp_1805      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1805_1_1'
;_cil_inline_tmp_1807      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1807_1_1'
;_cil_inline_tmp_1809      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1809_1_1'
;_cil_inline_tmp_1811      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1811_1_1'
;_cil_inline_tmp_1813      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1813_1_1'
;_cil_inline_tmp_1815      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1815_1_1'
;_cil_inline_tmp_1817      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1817_1_1'
;_cil_inline_tmp_1818      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1818_1_1'
;_cil_inline_tmp_1819      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1819_1_1'
;_cil_inline_tmp_1823      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1823_1_1'
;_cil_inline_tmp_1828      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1828_1_1'
;_cil_inline_tmp_1834      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1834_1_1'
;_cil_inline_tmp_1835      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1835_1_1'
;_cil_inline_tmp_1836      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1836_1_1'
;_cil_inline_tmp_1837      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1837_1_1'
;_cil_inline_tmp_1839      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1839_1_1'
;_cil_inline_tmp_1849      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1849_1_1'
;_cil_inline_tmp_1850      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1850_1_1'
;_cil_inline_tmp_1851      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1851_1_1'
;_cil_inline_tmp_1852      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1852_1_1'
;_cil_inline_tmp_1853      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1853_1_1'
;_cil_inline_tmp_1854      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1854_1_1'
;_cil_inline_tmp_1855      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1855_1_1'
;_cil_inline_tmp_1856      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1856_1_1'
;_cil_inline_tmp_1858      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1858_1_1'
;_cil_inline_tmp_1878      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1878_1_1'
;_cil_inline_tmp_1879      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1879_1_1'
;_cil_inline_tmp_1881      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1881_1_1'
;_cil_inline_tmp_1887      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1887_1_1'
;_cil_inline_tmp_1891      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1891_1_1'
;_cil_inline_tmp_1892      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1892_1_1'
;_cil_inline_tmp_1896      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1896_1_1'
;_cil_inline_tmp_1897      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1897_1_1'
;_cil_inline_tmp_1901      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1901_1_1'
;_cil_inline_tmp_1908      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1908_1_1'
;_cil_inline_tmp_1909      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1909_1_1'
;_cil_inline_tmp_1919      Allocated with name '_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1919_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function SchedulerBasicP__TaskBasic__runTask
;	-----------------------------------------
_SchedulerBasicP__TaskBasic__runTask:
	mov	a,dpl
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask_arg_0x1a420d78_1_1
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask_arg_0x1a420d78_1_1
	movx	a,@dptr
	mov  r2,a
	add	a,#0xff - 0x0D
	jnc	00375$
	ljmp	00283$
00375$:
	mov	a,r2
	add	a,r2
	add	a,r2
	mov	dptr,#00376$
	jmp	@a+dptr
00376$:
	ljmp	00101$
	ljmp	00104$
	ljmp	00107$
	ljmp	00115$
	ljmp	00116$
	ljmp	00117$
	ljmp	00127$
	ljmp	00128$
	ljmp	00129$
	ljmp	00205$
	ljmp	00238$
	ljmp	00258$
	ljmp	00269$
	ljmp	00282$
00101$:
	mov	dptr,#_testRFIDwithUSNM__recv_num
	movx	a,@dptr
	mov	r2,a
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_PARM_2
	mov	a,#_testRFIDwithUSNM__RF_MSG
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RF_MSG >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_PARM_3
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#0xFFFF
	lcall	_AMQueueEntryP__0__AMSend__send
	mov	a,dpl
	jz	00377$
	ret
00377$:
	clr	_P1_3
	ret
00104$:
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_PARM_2
	mov	a,#_testRFIDwithUSNM__RF_MSG
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RF_MSG >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_PARM_3
	mov	a,#0x0E
	movx	@dptr,a
	mov	dptr,#0x0000
	lcall	_AMQueueEntryP__0__AMSend__send
	mov	a,dpl
	jz	00378$
	ret
00378$:
	clr	_P1_3
	ret
00107$:
	mov	dptr,#_RandomC__randValue16
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#__mulint_PARM_2
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#0x0085
	lcall	__mulint
	mov	a,dpl
	mov	b,dph
	mov	dptr,#_RandomC__randValue16
	movx	@dptr,a
	inc	dptr
	mov	a,b
	movx	@dptr,a
	mov	dptr,#_RandomC__RSeq
	movx	a,@dptr
	mov	r2,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1711_1_1
	movx	@dptr,a
	mov	dptr,#_RandomC__RSeq
	mov	a,r2
	inc	a
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1711_1_1
	movx	a,@dptr
	mov	r2,a
	mov	r3,#0x00
	mov	dptr,#_RandomC__randValue16
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	dptr,#_RandomC__randValue16
	mov	a,r2
	add	a,r4
	movx	@dptr,a
	mov	a,r3
	addc	a,r5
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RandomC__randValue16
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#__moduint_PARM_2
	mov	a,#0x0C
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	lcall	__moduint
	mov	r2,dpl
	mov	r3,dph
	mov	a,r2
	jnz	00112$
	mov	dpl,#0x0C
	ljmp	_SchedulerBasicP__TaskBasic__postTask
00112$:
	cjne	r2,#0x0C,00380$
00380$:
	jc	00109$
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1714_1_1
	mov	a,#0xFE
	movx	@dptr,a
	sjmp	00113$
00109$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1714_1_1
	mov	a,r2
	mov	b,#0x14
	mul	ab
	movx	@dptr,a
00113$:
	mov	_T3CNT,#0x00
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1714_1_1
	movx	a,@dptr
	mov	_T3CC0,a
	setb	_T3IE
	mov	r2,_T3CTL
	orl	ar2,#0x10
	mov	_T3CTL,r2
	ret
00115$:
	mov	dpl,#0x00
	ljmp	_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone
00116$:
	mov	dptr,#_HAL_CC2430ControlM__SendDoneError
	movx	a,@dptr
	mov	dpl,a
	ljmp	_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone
00117$:
	mov	_RFST,#0xE7
	mov	dptr,#0xDF62
	movx	a,@dptr
	mov	r2,a
	jb	acc.0,00119$
	mov	dptr,#_HAL_CC2430ControlM__SendDoneError
	mov	a,#0x20
	movx	@dptr,a
	mov	dpl,#0x04
	ljmp	_SchedulerBasicP__TaskBasic__postTask
00119$:
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	dptr,#_HAL_CC2430ControlM__transmitPacketPtr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	a,#0x01
	add	a,r3
	mov	r6,a
	clr	a
	addc	a,r4
	mov	r7,a
	mov	ar0,r5
	mov	dpl,r6
	mov	dph,r7
	mov	b,r0
	lcall	__gptrget
	mov	r6,a
	jnb	acc.5,00121$
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	mov	a,#0x01
	movx	@dptr,a
	sjmp	00122$
00121$:
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	clr	a
	movx	@dptr,a
00122$:
	mov	dpl,r3
	mov	dph,r4
	mov	b,r5
	lcall	__gptrget
	mov	r6,a
	mov	_RFD,r6
	mov	r7,#0x01
00123$:
	clr	c
	mov	a,r7
	subb	a,r6
	jnc	00125$
	push	ar2
	mov	a,r7
	add	a,r3
	mov	r0,a
	clr	a
	addc	a,r4
	mov	r1,a
	mov	ar2,r5
	mov	dpl,r0
	mov	dph,r1
	mov	b,r2
	lcall	__gptrget
	mov	_RFD,a
	inc	r7
	pop	ar2
	sjmp	00123$
00125$:
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	mov	a,#0x01
	movx	@dptr,a
	mov	_RFST,#0xE3
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_2
	mov	a,#0x28
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_3
	mov	a,#0x01
	movx	@dptr,a
	mov	dpl,#0x00
	push	ar2
	lcall	_SCS_VTimerP__0__startTimer
	pop	ar2
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	ret
00127$:
	mov	dptr,#(_SCS_VTimerP__0__mTimerList + 0x0008)
	movx	a,@dptr
	anl	a,#0xfd
	movx	@dptr,a
	ret
00128$:
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_2
	mov	a,#0x10
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_3
	mov	a,#0x01
	movx	@dptr,a
	mov	dpl,#0x01
	ljmp	_SCS_VTimerP__0__startTimer
00129$:
	mov	dptr,#_HAL_CC2430ControlM__receivedPacket
	movx	a,@dptr
	add	a,#0xf4
	mov	r2,a
	mov	dptr,#_HAL_CC2430ControlM__receivedPacket
	movx	@dptr,a
	mov	a,r2
	add	a,#(_HAL_CC2430ControlM__receivedPacket + 0x000b)
	mov	r3,a
	clr	a
	addc	a,#((_HAL_CC2430ControlM__receivedPacket + 0x000b) >> 8)
	mov	r4,a
	mov	r5,#0x00
	mov	dpl,r3
	mov	dph,r4
	mov	b,r5
	lcall	__gptrget
	mov	r3,a
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x002a)
	mov	b,#0x00
	mov	a,r3
	lcall	__gptrput
	mov	a,r2
	inc	a
	add	a,#(_HAL_CC2430ControlM__receivedPacket + 0x000b)
	mov	r2,a
	clr	a
	addc	a,#((_HAL_CC2430ControlM__receivedPacket + 0x000b) >> 8)
	mov	r3,a
	mov	r4,#0x00
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	__gptrget
	mov	r2,a
	mov	a,#0x7F
	anl	a,r2
	mov	r3,a
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x002b)
	mov	b,#0x00
	mov	a,r3
	lcall	__gptrput
	anl	ar2,#0x80
	mov	a,r2
	rl	a
	anl	a,#0x01
	mov	r2,a
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x002c)
	mov	b,#0x00
	mov	a,r2
	lcall	__gptrput
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x0006)
	mov	b,#0x00
	lcall	__gptrget
	mov	r2,a
	inc	dptr
	lcall	__gptrget
	mov	r3,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	a,r2
	cjne	a,ar4,00134$
	mov	a,r3
	cjne	a,ar5,00134$
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1749_1_1
	mov	a,#0x01
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	sjmp	00135$
00134$:
	cjne	r2,#0xFF,00131$
	cjne	r3,#0xFF,00131$
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1749_1_1
	mov	a,#0x01
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	sjmp	00135$
00131$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1749_1_1
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00135$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1749_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	a,r2
	jnz	00389$
	ret
00389$:
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x000a)
	mov	b,#0x00
	lcall	__gptrget
	mov	r2,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1762_1_1
	mov	a,#(_HAL_CC2430ControlM__receivedPacket + 0x000b)
	movx	@dptr,a
	inc	dptr
	mov	a,#((_HAL_CC2430ControlM__receivedPacket + 0x000b) >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	cjne	r2,#0x07,00390$
	sjmp	00391$
00390$:
	ret
00391$:
	mov	c,_P1_4
	clr	a
	rlc	a
	mov	r2,a
	mov	r3,#0x00
	orl	a,r3
	jnz	00138$
	setb	_P1_4
	sjmp	00139$
00138$:
	clr	_P1_4
00139$:
	mov	a,r4
	orl	a,r5
	jz	00393$
	ljmp	00199$
00393$:
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x000d)
	mov	b,#0x00
	lcall	__gptrget
	mov	r2,a
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x000e)
	mov	b,#0x00
	lcall	__gptrget
	mov	r3,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1773_1_1
	mov	a,#0x0F
	add	a,#_HAL_CC2430ControlM__receivedPacket
	movx	@dptr,a
	clr	a
	addc	a,#(_HAL_CC2430ControlM__receivedPacket >> 8)
	inc	dptr
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	cjne	r2,#0x01,00394$
	sjmp	00140$
00394$:
	cjne	r2,#0x02,00395$
	ljmp	00147$
00395$:
	cjne	r2,#0x03,00396$
	ljmp	00154$
00396$:
	cjne	r2,#0x04,00397$
	ljmp	00161$
00397$:
	ret
00140$:
	mov	a,r3
	jz	00398$
	ljmp	00145$
00398$:
	mov	a,#__str_0
	push	acc
	mov	a,#(__str_0 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_SCSuartDBGM__SCSuartDBG__UARTSend
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1773_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
00141$:
	cjne	r6,#0x05,00399$
00399$:
	jnc	00143$
	mov	a,r6
	add	a,r2
	mov	r7,a
	clr	a
	addc	a,r4
	mov	r0,a
	mov	ar1,r5
	mov	dpl,r7
	mov	dph,r0
	mov	b,r1
	lcall	__gptrget
	mov	r7,a
	mov	r0,#0x00
	push	ar2
	push	ar4
	push	ar5
	push	ar6
	push	ar7
	push	ar0
	mov	a,#__str_1
	push	acc
	mov	a,#(__str_1 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r7,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r7
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_SCSuartDBGM__SCSuartDBG__UARTSend
	pop	ar6
	pop	ar5
	pop	ar4
	pop	ar2
	inc	r6
	sjmp	00141$
00143$:
	mov	a,#__str_2
	push	acc
	mov	a,#(__str_2 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00145$:
	mov	ar2,r3
	mov	r4,#0x00
	push	ar2
	push	ar4
	mov	a,#__str_3
	push	acc
	mov	a,#(__str_3 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00147$:
	mov	a,r3
	jz	00401$
	ljmp	00152$
00401$:
	mov	a,#__str_4
	push	acc
	mov	a,#(__str_4 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_SCSuartDBGM__SCSuartDBG__UARTSend
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1773_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
00148$:
	cjne	r6,#0x08,00402$
00402$:
	jnc	00150$
	mov	a,r6
	add	a,r2
	mov	r7,a
	clr	a
	addc	a,r4
	mov	r0,a
	mov	ar1,r5
	mov	dpl,r7
	mov	dph,r0
	mov	b,r1
	lcall	__gptrget
	mov	r7,a
	mov	r0,#0x00
	push	ar2
	push	ar4
	push	ar5
	push	ar6
	push	ar7
	push	ar0
	mov	a,#__str_1
	push	acc
	mov	a,#(__str_1 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r7,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r7
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_SCSuartDBGM__SCSuartDBG__UARTSend
	pop	ar6
	pop	ar5
	pop	ar4
	pop	ar2
	inc	r6
	sjmp	00148$
00150$:
	mov	a,#__str_2
	push	acc
	mov	a,#(__str_2 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00152$:
	mov	ar2,r3
	mov	r4,#0x00
	push	ar2
	push	ar4
	mov	a,#__str_5
	push	acc
	mov	a,#(__str_5 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00154$:
	mov	a,r3
	jz	00404$
	ljmp	00159$
00404$:
	mov	a,#__str_6
	push	acc
	mov	a,#(__str_6 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_SCSuartDBGM__SCSuartDBG__UARTSend
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1773_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x01
00155$:
	cjne	r6,#0x05,00405$
00405$:
	jnc	00157$
	mov	a,r6
	add	a,r2
	mov	r7,a
	clr	a
	addc	a,r4
	mov	r0,a
	mov	ar1,r5
	mov	dpl,r7
	mov	dph,r0
	mov	b,r1
	lcall	__gptrget
	mov	r7,a
	mov	r0,#0x00
	push	ar2
	push	ar4
	push	ar5
	push	ar6
	push	ar7
	push	ar0
	mov	a,#__str_1
	push	acc
	mov	a,#(__str_1 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r7,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r7
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_SCSuartDBGM__SCSuartDBG__UARTSend
	pop	ar6
	pop	ar5
	pop	ar4
	pop	ar2
	inc	r6
	sjmp	00155$
00157$:
	mov	a,#__str_2
	push	acc
	mov	a,#(__str_2 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00159$:
	mov	ar2,r3
	mov	r4,#0x00
	push	ar2
	push	ar4
	mov	a,#__str_7
	push	acc
	mov	a,#(__str_7 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00161$:
	mov	a,r3
	jnz	00163$
	mov	a,#__str_8
	push	acc
	mov	a,#(__str_8 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xfa
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00163$:
	mov	r2,#0x00
	push	ar3
	push	ar2
	mov	a,#__str_9
	push	acc
	mov	a,#(__str_9 >> 8)
	push	acc
	mov	a,#0x80
	push	acc
	mov	a,#_testRFIDwithUSNM__OutputUartMsg
	push	acc
	mov	a,#(_testRFIDwithUSNM__OutputUartMsg >> 8)
	push	acc
	clr	a
	push	acc
	lcall	_sprintf
	mov	a,sp
	add	a,#0xf8
	mov	sp,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	lcall	_strlen
	mov	r2,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__OutputUartMsg
	mov	b,#0x00
	ljmp	_SCSuartDBGM__SCSuartDBG__UARTSend
00199$:
	lcall	_HplCC2430GeneralIOC__P12__toggle
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x000b)
	mov	b,#0x00
	lcall	__gptrget
	mov	r2,a
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x000c)
	mov	b,#0x00
	lcall	__gptrget
	mov	r3,a
	cjne	r2,#0x01,00196$
	mov	c,_EA
	clr	a
	rlc	a
	mov	r4,a
	clr	_EA
	mov	dptr,#_RFID_ControlM__RFID_CardType
	movx	a,@dptr
	mov	r5,a
	cjne	r5,#0x01,00167$
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x05
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__GetID14443
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__UARTSend
	pop	ar4
	sjmp	00168$
00167$:
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x05
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__StartComm14443
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__UARTSend
	pop	ar4
00168$:
	mov	a,r4
	add	a,#0xff
	mov	_EA,c
	ret
00196$:
	cjne	r2,#0x02,00193$
	mov	c,_EA
	clr	a
	rlc	a
	mov	r4,a
	clr	_EA
	mov	dptr,#_RFID_ControlM__RFID_CardType
	movx	a,@dptr
	mov	r5,a
	cjne	r5,#0x02,00170$
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UID15693Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0B
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__GetID15693
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__UARTSend
	pop	ar4
	sjmp	00171$
00170$:
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x06
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__StartComm15693
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__UARTSend
	pop	ar4
00171$:
	mov	a,r4
	add	a,#0xff
	mov	_EA,c
	ret
00193$:
	cjne	r2,#0x03,00416$
	sjmp	00417$
00416$:
	ljmp	00190$
00417$:
	mov	c,_EA
	clr	a
	rlc	a
	mov	r4,a
	clr	_EA
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1835_1_1
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__ReadData15693 + 0x0006)
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_2
	mov	a,#0x04
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_3
	mov	a,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1836_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1836_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_4
	mov	a,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1837_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1837_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__ReadData15693 + 0x0004)
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__gen15693crc
	pop	ar4
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1836_1_1
	movx	a,@dptr
	mov	dptr,#(_RFID_ControlM__ReadData15693 + 0x0008)
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1837_1_1
	movx	a,@dptr
	mov	dptr,#(_RFID_ControlM__ReadData15693 + 0x0009)
	movx	@dptr,a
	mov	r5,#0x01
00172$:
	cjne	r5,#0x0A,00418$
00418$:
	jnc	00174$
	mov	a,r5
	add	a,#_RFID_ControlM__ReadData15693
	mov	dpl,a
	clr	a
	addc	a,#(_RFID_ControlM__ReadData15693 >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r6,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1835_1_1
	movx	a,@dptr
	mov	r7,a
	xrl	a,r6
	movx	@dptr,a
	inc	r5
	sjmp	00172$
00174$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1835_1_1
	movx	a,@dptr
	mov	dptr,#(_RFID_ControlM__ReadData15693 + 0x000a)
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_CardType
	movx	a,@dptr
	mov	r5,a
	cjne	r5,#0x02,00176$
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__SetMemoryAsscess
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__UARTSend
	pop	ar4
	sjmp	00177$
00176$:
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x07
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__StartComm15693
	mov	b,#0x00
	push	ar4
	lcall	_RFID_ControlM__UARTSend
	pop	ar4
00177$:
	mov	a,r4
	add	a,#0xff
	mov	_EA,c
	ret
00190$:
	cjne	r2,#0x04,00422$
	sjmp	00423$
00422$:
	ret
00423$:
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1850_1_1
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_Write_Buff
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0001)
	mov	a,#0x0F
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0002)
	mov	a,#0x90
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0003)
	mov	a,#0x18
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0004)
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0005)
	mov	a,#0x11
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0006)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0007)
	mov	a,#0x21
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0008)
	mov	a,r3
	movx	@dptr,a
	mov	r3,#0x09
00178$:
	cjne	r3,#0x0D,00424$
00424$:
	jnc	00180$
	mov	a,r3
	add	a,#_RFID_ControlM__RFID_Write_Buff
	mov	r4,a
	clr	a
	addc	a,#(_RFID_ControlM__RFID_Write_Buff >> 8)
	mov	r5,a
	mov	a,r3
	add	a,#0xf7+(_HAL_CC2430ControlM__receivedPacket + 0x000f)
	mov	r6,a
	clr	a
	addc	a,#((_HAL_CC2430ControlM__receivedPacket + 0x000f) >> 8)
	mov	r7,a
	mov	r0,#0x00
	mov	dpl,r6
	mov	dph,r7
	mov	b,r0
	lcall	__gptrget
	mov	r6,a
	mov	dpl,r4
	mov	dph,r5
	movx	@dptr,a
	inc	r3
	sjmp	00178$
00180$:
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_2
	mov	a,#0x07
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_3
	mov	a,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1851_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1851_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_4
	mov	a,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1852_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1852_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RFID_Write_Buff + 0x0006)
	mov	b,#0x00
	push	ar2
	push	ar3
	lcall	_RFID_ControlM__gen15693crc
	pop	ar3
	pop	ar2
	mov	a,r3
	inc	a
	mov	r4,a
	mov	a,r3
	add	a,#_RFID_ControlM__RFID_Write_Buff
	mov	r3,a
	clr	a
	addc	a,#(_RFID_ControlM__RFID_Write_Buff >> 8)
	mov	r5,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1851_1_1
	movx	a,@dptr
	mov	dpl,r3
	mov	dph,r5
	movx	@dptr,a
	mov	a,r4
	inc	a
	mov	r3,a
	mov	a,r4
	add	a,#_RFID_ControlM__RFID_Write_Buff
	mov	r4,a
	clr	a
	addc	a,#(_RFID_ControlM__RFID_Write_Buff >> 8)
	mov	r5,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1852_1_1
	movx	a,@dptr
	mov	r6,a
	mov	dpl,r4
	mov	dph,r5
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_Write_Buff_Size
	mov	a,r3
	movx	@dptr,a
	mov	r3,#0x01
00181$:
	mov	dptr,#_RFID_ControlM__RFID_Write_Buff_Size
	movx	a,@dptr
	mov	r4,a
	clr	c
	mov	a,r3
	subb	a,r4
	jnc	00183$
	mov	a,r3
	add	a,#_RFID_ControlM__RFID_Write_Buff
	mov	dpl,a
	clr	a
	addc	a,#(_RFID_ControlM__RFID_Write_Buff >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1850_1_1
	movx	a,@dptr
	mov	r5,a
	xrl	a,r4
	movx	@dptr,a
	inc	r3
	sjmp	00181$
00183$:
	mov	a,r3
	inc	a
	mov	r4,a
	mov	a,r3
	add	a,#_RFID_ControlM__RFID_Write_Buff
	mov	r3,a
	clr	a
	addc	a,#(_RFID_ControlM__RFID_Write_Buff >> 8)
	mov	r5,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1850_1_1
	movx	a,@dptr
	mov	r6,a
	mov	dpl,r3
	mov	dph,r5
	movx	@dptr,a
	mov	a,r4
	inc	a
	mov	r3,a
	mov	a,r4
	add	a,#_RFID_ControlM__RFID_Write_Buff
	mov	dpl,a
	clr	a
	addc	a,#(_RFID_ControlM__RFID_Write_Buff >> 8)
	mov	dph,a
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_Write_Buff_Size
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_CardType
	movx	a,@dptr
	mov	r3,a
	cjne	r3,#0x02,00185$
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__SetMemoryAsscess
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	sjmp	00186$
00185$:
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x08
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__StartComm15693
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
00186$:
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	ret
00205$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1878_1_1
	mov	a,_RFD
	movx	@dptr,a
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x7F,00429$
00429$:
	jnc	00207$
	mov	dptr,#_HAL_CC2430ControlM__receivedPacket
	mov	a,r2
	movx	@dptr,a
	sjmp	00208$
00207$:
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	r3,_RFIF
	anl	ar3,#0xDF
	mov	_RFIF,r3
	ret
00208$:
	mov	dptr,#0xDF53
	movx	a,@dptr
	mov	r3,a
	clr	c
	subb	a,r2
	clr	a
	rlc	a
	mov	r2,a
	jz	00341$
	mov	r4,#0x00
00214$:
	cjne	r4,#0x14,00432$
00432$:
	jnc	00216$
	mov	r5,#0x40
	mov	r6,#0x01
00209$:
	mov	a,r5
	orl	a,r6
	jz	00211$
	mov	dptr,#_BusyWaitMicroC__MicroValue_
	clr	a
	movx	@dptr,a
	clr	a
	movx	@dptr,a
	clr	a
	movx	@dptr,a
	dec	r5
	cjne	r5,#0xff,00209$
	dec	r6
	sjmp	00209$
00211$:
	mov	a,r2
	jz	00216$
	inc	r4
	sjmp	00214$
00216$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1878_1_1
	movx	a,@dptr
	mov	r2,a
	clr	c
	mov	a,r3
	subb	a,r2
	jnc	00341$
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	r2,_RFIF
	anl	ar2,#0xDF
	mov	_RFIF,r2
	ret
00341$:
	clr	c
	clr	a
	subb	a,r3
	clr	a
	rlc	a
	mov	r2,a
	cjne	r3,#0x81,00437$
00437$:
	clr	a
	rlc	a
	mov	r3,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1878_1_1
	movx	a,@dptr
	mov	r4,a
	mov	r5,#0x00
00227$:
	clr	c
	mov	a,r5
	subb	a,r4
	jnc	00229$
	mov	a,r2
	jz	00225$
	mov	a,r3
	jz	00222$
	mov	a,r5
	inc	a
	add	a,#_HAL_CC2430ControlM__receivedPacket
	mov	dpl,a
	clr	a
	addc	a,#(_HAL_CC2430ControlM__receivedPacket >> 8)
	mov	dph,a
	mov	a,_RFD
	movx	@dptr,a
	sjmp	00226$
00222$:
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	r6,_RFIF
	anl	ar6,#0xDF
	mov	_RFIF,r6
	ret
00225$:
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	r6,_RFIF
	anl	ar6,#0xDF
	mov	_RFIF,r6
	ret
00226$:
	inc	r5
	sjmp	00227$
00229$:
	mov	a,r4
	add	a,#_HAL_CC2430ControlM__receivedPacket
	mov	dpl,a
	clr	a
	addc	a,#(_HAL_CC2430ControlM__receivedPacket >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r2,a
	jnb	acc.7,00236$
	mov	dptr,#(_HAL_CC2430ControlM__receivedPacket + 0x0001)
	movx	a,@dptr
	mov	r2,a
	anl	ar2,#0x03
	cjne	r2,#0x02,00233$
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	movx	a,@dptr
	mov	r2,a
	jz	00236$
	mov	dptr,#(_SCS_VTimerP__0__mTimerList + 0x0011)
	movx	a,@dptr
	anl	a,#0xfd
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	clr	a
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	movx	@dptr,a
	mov	dpl,#0x03
	lcall	_SchedulerBasicP__TaskBasic__postTask
	sjmp	00236$
00233$:
	mov	dpl,#0x08
	lcall	_SchedulerBasicP__TaskBasic__postTask
00236$:
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	r2,_RFIF
	anl	ar2,#0xDF
	mov	_RFIF,r2
	ret
00238$:
	mov	r2,#0x00
00248$:
	cjne	r2,#0x02,00445$
00445$:
	jc	00446$
	ljmp	00250$
00446$:
	mov	a,r2
	mov	b,#0x09
	mul	ab
	add	a,#_SCS_VTimerP__0__mTimerList
	mov	r3,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__mTimerList >> 8)
	mov	r4,a
	mov	a,#0x08
	add	a,r3
	mov	r5,a
	clr	a
	addc	a,r4
	mov	r6,a
	mov	dpl,r5
	mov	dph,r6
	movx	a,@dptr
	jb	acc.1,00447$
	ljmp	00247$
00447$:
	push	ar2
	mov	a,#0x04
	add	a,r3
	mov	r5,a
	clr	a
	addc	a,r4
	mov	r6,a
	mov	dpl,r5
	mov	dph,r6
	movx	a,@dptr
	mov	_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 1),a
	inc	dptr
	movx	a,@dptr
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 2),a
	inc	dptr
	movx	a,@dptr
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 3),a
	mov	dptr,#_SCS_VTimerP__0__mInterval
	movx	a,@dptr
	mov	r2,a
	clr	a
	mov	r7,a
	mov	r0,a
	mov	r1,a
	mov	a,_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0
	clr	c
	subb	a,r2
	mov	r2,a
	mov	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 1)
	subb	a,r7
	mov	r7,a
	mov	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 2)
	subb	a,r0
	mov	r0,a
	mov	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 3)
	subb	a,r1
	mov	r1,a
	mov	dpl,r5
	mov	dph,r6
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r7
	movx	@dptr,a
	inc	dptr
	mov	a,r0
	movx	@dptr,a
	inc	dptr
	mov	a,r1
	movx	@dptr,a
	clr	c
	mov	a,#0x02
	subb	a,r2
	clr	a
	subb	a,r7
	clr	a
	subb	a,r0
	mov	a,#(0x00 ^ 0x80)
	mov	b,r1
	xrl	b,#0x80
	subb	a,b
	clr	a
	rlc	a
	pop	ar2
	jz	00448$
	ljmp	00247$
00448$:
	mov	a,#0x08
	add	a,r3
	mov	dpl,a
	clr	a
	addc	a,r4
	mov	dph,a
	movx	a,@dptr
	anl	a,#0x01
	mov	r7,a
	cjne	r7,#0x01,00240$
	mov	a,#0x08
	add	a,r3
	mov	dpl,a
	clr	a
	addc	a,r4
	mov	dph,a
	movx	a,@dptr
	anl	a,#0xfd
	movx	@dptr,a
	sjmp	00241$
00240$:
	push	ar2
	mov	dpl,r5
	mov	dph,r6
	movx	a,@dptr
	mov	_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 1),a
	inc	dptr
	movx	a,@dptr
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 2),a
	inc	dptr
	movx	a,@dptr
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 3),a
	mov	dpl,r3
	mov	dph,r4
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r7,a
	mov	a,r3
	add	a,_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0
	mov	r3,a
	mov	a,r4
	addc	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 1)
	mov	r4,a
	mov	a,r2
	addc	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 2)
	mov	r2,a
	mov	a,r7
	addc	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 3)
	mov	r7,a
	mov	dpl,r5
	mov	dph,r6
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r7
	movx	@dptr,a
	pop	ar2
00241$:
	mov	dptr,#_SCS_VTimerP__0__queue_tail
	movx	a,@dptr
	mov	r3,a
	cjne	r3,#0x01,00243$
	mov	dptr,#_SCS_VTimerP__0__queue_tail
	mov	a,#0xFF
	movx	@dptr,a
00243$:
	mov	dptr,#_SCS_VTimerP__0__queue_tail
	movx	a,@dptr
	mov	dptr,#_SCS_VTimerP__0__queue_tail
	inc	a
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__queue_size
	movx	a,@dptr
	mov	dptr,#_SCS_VTimerP__0__queue_size
	inc	a
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__queue_tail
	movx	a,@dptr
	add	a,#_SCS_VTimerP__0__queue
	mov	dpl,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__queue >> 8)
	mov	dph,a
	mov	a,r2
	movx	@dptr,a
	mov	dpl,#0x0B
	push	ar2
	lcall	_SchedulerBasicP__TaskBasic__postTask
	pop	ar2
00247$:
	inc	r2
	ljmp	00248$
00250$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1892_1_1
	mov	a,#0xE6
	movx	@dptr,a
	mov	r2,#0x00
00255$:
	cjne	r2,#0x02,00453$
00453$:
	jnc	00257$
	mov	a,r2
	mov	b,#0x09
	mul	ab
	add	a,#_SCS_VTimerP__0__mTimerList
	mov	r3,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__mTimerList >> 8)
	mov	r4,a
	mov	a,#0x08
	add	a,r3
	mov	r5,a
	clr	a
	addc	a,r4
	mov	r6,a
	mov	dpl,r5
	mov	dph,r6
	movx	a,@dptr
	jnb	acc.1,00254$
	push	ar2
	mov	dpl,r3
	mov	dph,r4
	inc	dptr
	inc	dptr
	inc	dptr
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	mov	_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0,r3
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 1),r4
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 2),r5
	mov	(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 3),r6
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1892_1_1
	movx	a,@dptr
	mov	r2,a
	mov	r7,#0x00
	mov	r0,#0x00
	mov	r1,#0x00
	clr	c
	mov	a,_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0
	subb	a,r2
	mov	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 1)
	subb	a,r7
	mov	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 2)
	subb	a,r0
	mov	a,(_SchedulerBasicP__TaskBasic__runTask_sloc0_1_0 + 3)
	subb	a,r1
	clr	a
	rlc	a
	pop	ar2
	jz	00254$
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1892_1_1
	mov	a,r3
	movx	@dptr,a
00254$:
	inc	r2
	sjmp	00255$
00257$:
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1892_1_1
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_SCS_VTimerP__0__mInterval
	movx	@dptr,a
	mov	dpl,r3
	push	ar2
	lcall	_HplSCS_Clock_Timer1P__Alarm__start
	pop	ar2
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	ret
00258$:
	mov	dptr,#_SCS_VTimerP__0__queue_size
	movx	a,@dptr
	mov	r2,a
	jnz	00260$
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1901_1_1
	mov	a,#0x02
	movx	@dptr,a
	sjmp	00263$
00260$:
	mov	dptr,#_SCS_VTimerP__0__queue_head
	movx	a,@dptr
	mov	r3,a
	cjne	r3,#0x01,00262$
	mov	dptr,#_SCS_VTimerP__0__queue_head
	mov	a,#0xFF
	movx	@dptr,a
00262$:
	mov	dptr,#_SCS_VTimerP__0__queue_head
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_SCS_VTimerP__0__queue_head
	inc	a
	movx	@dptr,a
	mov	a,r2
	dec	a
	mov	dptr,#_SCS_VTimerP__0__queue_size
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__queue_head
	movx	a,@dptr
	add	a,#_SCS_VTimerP__0__queue
	mov	dpl,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__queue >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r2,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1901_1_1
	movx	@dptr,a
00263$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__runTask__cil_inline_tmp_1901_1_1
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x02,00460$
00460$:
	jc	00461$
	ret
00461$:
	mov	r3,#0x00
	cjne	r2,#0x00,00462$
	cjne	r3,#0x00,00462$
	sjmp	00264$
00462$:
	cjne	r2,#0x01,00463$
	cjne	r3,#0x00,00463$
	sjmp	00265$
00463$:
	ret
00264$:
	ljmp	_HAL_CC2430ControlM__TX_TimeOut__fired
00265$:
	ljmp	_HAL_CC2430ControlM__ACK_TimeOut__fired
00269$:
	mov	dptr,#0xDF62
	movx	a,@dptr
	mov	r2,a
	anl	ar2,#0x01
	cjne	r2,#0x01,00280$
	mov	dptr,#_CC2430ActiveMessageM__TX_Ready_Msg
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	__gptrget
	mov  r5,a
	add	a,#0xff - 0x7F
	jnc	00466$
	ret
00466$:
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	movx	a,@dptr
	mov	r6,a
	cjne	r6,#0x01,00467$
	ret
00467$:
	mov	r6,#0x00
	mov	dptr,#_memcpy_PARM_2
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,r5
	movx	@dptr,a
	inc	dptr
	mov	a,r6
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__transmitPacket
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_HAL_CC2430ControlM__transmitPacketPtr
	mov	a,#_HAL_CC2430ControlM__transmitPacket
	movx	@dptr,a
	inc	dptr
	mov	a,#(_HAL_CC2430ControlM__transmitPacket >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x05
	ljmp	_SchedulerBasicP__TaskBasic__postTask
00280$:
	mov	dptr,#_CC2430ActiveMessageM__NumReTX
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x04,00468$
00468$:
	jnc	00277$
	mov	dptr,#_CC2430ActiveMessageM__NumReTX
	mov	a,r2
	inc	a
	movx	@dptr,a
	mov	dpl,#0x02
	ljmp	_SchedulerBasicP__TaskBasic__postTask
00277$:
	mov	dptr,#_CC2430ActiveMessageM__RF_Status
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__NumReTX
	clr	a
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__TX_Ready_Msg
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_PARM_2
	mov	a,#0x01
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	ljmp	_AMQueueImplP__0__AMSend__sendDone
00282$:
	mov	dptr,#_AMQueueImplP__0__current
	movx	a,@dptr
	mov	b,#0x03
	mul	ab
	add	a,#_AMQueueImplP__0__queue
	mov	dpl,a
	clr	a
	addc	a,#(_AMQueueImplP__0__queue >> 8)
	mov	dph,a
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	ljmp	_AMQueueImplP__0__tryToSend
00283$:
	ljmp	_SchedulerBasicP__TaskBasic__default__runTask
;------------------------------------------------------------
;Allocation info for local variables in function 'AMQueueImplP__0__tryToSend'
;------------------------------------------------------------
;nextMsg                   Allocated with name '_AMQueueImplP__0__tryToSend_nextMsg_1_1'
;_cil_inline_tmp_1934      Allocated with name '_AMQueueImplP__0__tryToSend__cil_inline_tmp_1934_1_1'
;_cil_inline_tmp_1935      Allocated with name '_AMQueueImplP__0__tryToSend__cil_inline_tmp_1935_1_1'
;_cil_inline_tmp_1940      Allocated with name '_AMQueueImplP__0__tryToSend__cil_inline_tmp_1940_1_1'
;_cil_inline_tmp_1946      Allocated with name '_AMQueueImplP__0__tryToSend__cil_inline_tmp_1946_1_1'
;_cil_inline_tmp_1952      Allocated with name '_AMQueueImplP__0__tryToSend__cil_inline_tmp_1952_1_1'
;_cil_inline_tmp_1959      Allocated with name '_AMQueueImplP__0__tryToSend__cil_inline_tmp_1959_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function AMQueueImplP__0__tryToSend
;	-----------------------------------------
_AMQueueImplP__0__tryToSend:
	mov	dptr,#_AMQueueImplP__0__current
	movx	a,@dptr
	mov	r2,a
	mov	dptr,#_AMQueueImplP__0__tryToSend__cil_inline_tmp_1935_1_1
	movx	@dptr,a
	cjne	r2,#0xFF,00102$
	mov	dptr,#_AMQueueImplP__0__tryToSend__cil_inline_tmp_1935_1_1
	clr	a
	movx	@dptr,a
00102$:
	mov	dptr,#_AMQueueImplP__0__tryToSend__cil_inline_tmp_1935_1_1
	movx	a,@dptr
	mov	r2,a
	mov	r3,a
	mov	r4,#0x00
00105$:
	mov	ar5,r2
	mov	r6,#0x00
	inc	r5
	cjne	r5,#0x00,00123$
	inc	r6
00123$:
	clr	c
	mov	a,r3
	subb	a,r5
	mov	a,r4
	subb	a,r6
	jnc	00107$
	mov	a,r3
	clr	a
	mov	r5,a
	mov	b,#0x03
	mul	ab
	add	a,#_AMQueueImplP__0__queue
	mov	dpl,a
	clr	a
	addc	a,#(_AMQueueImplP__0__queue >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r6,a
	inc	dptr
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	cjne	r6,#0x00,00125$
	cjne	r7,#0x00,00125$
	sjmp	00104$
00125$:
	mov	dptr,#_AMQueueImplP__0__current
	mov	a,r5
	movx	@dptr,a
	sjmp	00108$
00104$:
	inc	r3
	cjne	r3,#0x00,00105$
	inc	r4
	sjmp	00105$
00107$:
	mov	dptr,#_AMQueueImplP__0__current
	mov	a,#0xFF
	movx	@dptr,a
00108$:
	mov	dptr,#_AMQueueImplP__0__current
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0xFF,00127$
	ret
00127$:
	mov	a,r2
	mov	b,#0x03
	mul	ab
	add	a,#_AMQueueImplP__0__queue
	mov	dpl,a
	clr	a
	addc	a,#(_AMQueueImplP__0__queue >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	a,#0x0A
	add	a,r2
	mov	r5,a
	clr	a
	addc	a,r3
	mov	r6,a
	mov	ar7,r4
	mov	dpl,r5
	mov	dph,r6
	mov	b,r7
	lcall	__gptrget
	mov	r5,a
	mov	a,#0x06
	add	a,r2
	mov	r6,a
	clr	a
	addc	a,r3
	mov	r7,a
	mov	ar0,r4
	mov	dpl,r6
	mov	dph,r7
	mov	b,r0
	lcall	__gptrget
	mov	r6,a
	inc	dptr
	lcall	__gptrget
	mov	r7,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	__gptrget
	mov	r0,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_2
	mov	a,r6
	movx	@dptr,a
	inc	dptr
	mov	a,r7
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_3
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_4
	mov	a,r0
	movx	@dptr,a
	mov	dpl,r5
	lcall	_CC2430ActiveMessageM__AMSend__send
	mov	a,dpl
	jz	00112$
	mov	dpl,#0x0D
	ljmp	_SchedulerBasicP__TaskBasic__postTask
00112$:
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'CC2430ActiveMessageM__AMSend__send'
;------------------------------------------------------------
;sloc0                     Allocated with name '_CC2430ActiveMessageM__AMSend__send_sloc0_1_0'
;sloc1                     Allocated with name '_CC2430ActiveMessageM__AMSend__send_sloc1_1_0'
;addr                      Allocated with name '_CC2430ActiveMessageM__AMSend__send_PARM_2'
;msg                       Allocated with name '_CC2430ActiveMessageM__AMSend__send_PARM_3'
;len                       Allocated with name '_CC2430ActiveMessageM__AMSend__send_PARM_4'
;id                        Allocated with name '_CC2430ActiveMessageM__AMSend__send_id_1_1'
;tmp                       Allocated with name '_CC2430ActiveMessageM__AMSend__send_tmp_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function CC2430ActiveMessageM__AMSend__send
;	-----------------------------------------
_CC2430ActiveMessageM__AMSend__send:
	mov	a,dpl
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_id_1_1
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_2
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	_CC2430ActiveMessageM__AMSend__send_sloc1_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_CC2430ActiveMessageM__AMSend__send_sloc1_1_0 + 1),a
	mov	a,r2
	cjne	a,_CC2430ActiveMessageM__AMSend__send_sloc1_1_0,00102$
	mov	a,r3
	cjne	a,(_CC2430ActiveMessageM__AMSend__send_sloc1_1_0 + 1),00102$
	mov	dpl,#0x01
	ret
00102$:
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_4
	movx	a,@dptr
	mov  r6,a
	add	a,#0xff - 0x1C
	jnc	00104$
	mov	dpl,#0x02
	ret
00104$:
	mov	dptr,#_CC2430ActiveMessageM__RF_Status
	movx	a,@dptr
	mov	r7,a
	cjne	r7,#0x01,00123$
	sjmp	00106$
00123$:
	mov	dpl,#0x05
	ret
00106$:
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_3
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	inc	dptr
	movx	a,@dptr
	mov	r1,a
	mov	a,#0x0C
	add	a,r6
	mov	dpl,r7
	mov	dph,r0
	mov	b,r1
	lcall	__gptrput
	mov	a,#0x01
	add	a,r7
	mov	_CC2430ActiveMessageM__AMSend__send_sloc0_1_0,a
	clr	a
	addc	a,r0
	mov	(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1),a
	mov	(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2),r1
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrget
	mov	r6,a
	inc	dptr
	lcall	__gptrget
	anl	ar6,#0x20
	mov	r4,#0x00
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	mov	a,r6
	lcall	__gptrput
	inc	dptr
	mov	a,r4
	lcall	__gptrput
	mov	dptr,#_CC2430ActiveMessageM__AckEnable
	movx	a,@dptr
	mov	r4,a
	jz	00111$
	cjne	r2,#0xFF,00125$
	cjne	r3,#0xFF,00125$
	sjmp	00108$
00125$:
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrget
	mov	r6,a
	inc	dptr
	lcall	__gptrget
	anl	ar6,#0x20
	mov	r4,#0x00
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	mov	a,r6
	lcall	__gptrput
	inc	dptr
	mov	a,r4
	lcall	__gptrput
	sjmp	00112$
00108$:
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrget
	mov	r6,a
	inc	dptr
	lcall	__gptrget
	mov	r4,a
	anl	ar6,#0xDF
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	mov	a,r6
	lcall	__gptrput
	inc	dptr
	mov	a,r4
	lcall	__gptrput
	sjmp	00112$
00111$:
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrget
	mov	r6,a
	inc	dptr
	lcall	__gptrget
	mov	r4,a
	anl	ar6,#0xDF
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	mov	a,r6
	lcall	__gptrput
	inc	dptr
	mov	a,r4
	lcall	__gptrput
00112$:
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrget
	mov	r6,a
	inc	dptr
	lcall	__gptrget
	mov	r4,a
	orl	ar6,#0x41
	orl	ar4,#0x88
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	mov	a,r6
	lcall	__gptrput
	inc	dptr
	mov	a,r4
	lcall	__gptrput
	mov	dptr,#_CC2430ActiveMessageM__MAC_Seq
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_tmp_1_1
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__MAC_Seq
	mov	a,r4
	inc	a
	movx	@dptr,a
	mov	a,#0x03
	add	a,r7
	mov	_CC2430ActiveMessageM__AMSend__send_sloc0_1_0,a
	clr	a
	addc	a,r0
	mov	(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1),a
	mov	(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2),r1
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_tmp_1_1
	movx	a,@dptr
	mov	dpl,_CC2430ActiveMessageM__AMSend__send_sloc0_1_0
	mov	dph,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_CC2430ActiveMessageM__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrput
	mov	a,#0x04
	add	a,r7
	mov	r4,a
	clr	a
	addc	a,r0
	mov	r5,a
	mov	ar6,r1
	mov	dpl,r4
	mov	dph,r5
	mov	b,r6
	mov	a,#0x22
	lcall	__gptrput
	inc	dptr
	clr	a
	lcall	__gptrput
	mov	a,#0x06
	add	a,r7
	mov	r4,a
	clr	a
	addc	a,r0
	mov	r5,a
	mov	ar6,r1
	mov	dpl,r4
	mov	dph,r5
	mov	b,r6
	mov	a,r2
	lcall	__gptrput
	inc	dptr
	mov	a,r3
	lcall	__gptrput
	mov	a,#0x08
	add	a,r7
	mov	r2,a
	clr	a
	addc	a,r0
	mov	r3,a
	mov	ar4,r1
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	mov	a,_CC2430ActiveMessageM__AMSend__send_sloc1_1_0
	lcall	__gptrput
	inc	dptr
	mov	a,(_CC2430ActiveMessageM__AMSend__send_sloc1_1_0 + 1)
	lcall	__gptrput
	mov	a,#0x0A
	add	a,r7
	mov	r2,a
	clr	a
	addc	a,r0
	mov	r3,a
	mov	ar4,r1
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_id_1_1
	movx	a,@dptr
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	__gptrput
	mov	dptr,#_CC2430ActiveMessageM__TX_Ready_Msg
	mov	a,r7
	movx	@dptr,a
	inc	dptr
	mov	a,r0
	movx	@dptr,a
	inc	dptr
	mov	a,r1
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__RF_Status
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__NumReTX
	clr	a
	movx	@dptr,a
	mov	dpl,#0x02
	lcall	_SchedulerBasicP__TaskBasic__postTask
	mov	dpl,#0x00
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'SchedulerBasicP__TaskBasic__postTask'
;------------------------------------------------------------
;id                        Allocated with name '_SchedulerBasicP__TaskBasic__postTask_id_1_1'
;__nesc_atomic             Allocated with name '_SchedulerBasicP__TaskBasic__postTask___nesc_atomic_1_1'
;tmp___1                   Allocated with name '_SchedulerBasicP__TaskBasic__postTask_tmp___1_1_1'
;_cil_inline_tmp_1965      Allocated with name '_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1965_1_1'
;_cil_inline_tmp_1966      Allocated with name '_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1966_1_1'
;_cil_inline_tmp_1971      Allocated with name '_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1971_1_1'
;_cil_inline_tmp_1973      Allocated with name '_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1973_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function SchedulerBasicP__TaskBasic__postTask
;	-----------------------------------------
_SchedulerBasicP__TaskBasic__postTask:
	mov	a,dpl
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_id_1_1
	movx	@dptr,a
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_id_1_1
	movx	a,@dptr
	mov	r3,a
	add	a,#_SchedulerBasicP__m_next
	mov	dpl,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	r4,a
	mov	r5,#0x00
	cjne	r4,#0xFF,00123$
	cjne	r5,#0x00,00123$
	sjmp	00105$
00123$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1971_1_1
	mov	a,#0x01
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	sjmp	00106$
00105$:
	mov	dptr,#_SchedulerBasicP__m_tail
	movx	a,@dptr
	mov	r4,a
	clr	a
	mov	r5,a
	mov	r6,a
	mov	a,r4
	cjne	a,ar3,00102$
	mov	a,r5
	cjne	a,ar6,00102$
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1971_1_1
	mov	a,#0x01
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	sjmp	00106$
00102$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1971_1_1
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00106$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1971_1_1
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	a,r3
	jz	00111$
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1966_1_1
	clr	a
	movx	@dptr,a
	sjmp	00112$
00111$:
	mov	dptr,#_SchedulerBasicP__m_head
	movx	a,@dptr
	mov	r3,a
	mov	r4,#0x00
	cjne	r3,#0xFF,00108$
	cjne	r4,#0x00,00108$
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_id_1_1
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_SchedulerBasicP__m_head
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__m_tail
	mov	a,r3
	movx	@dptr,a
	sjmp	00109$
00108$:
	mov	dptr,#_SchedulerBasicP__m_tail
	movx	a,@dptr
	add	a,#_SchedulerBasicP__m_next
	mov	r3,a
	clr	a
	addc	a,#(_SchedulerBasicP__m_next >> 8)
	mov	r4,a
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_id_1_1
	movx	a,@dptr
	mov	r5,a
	mov	dpl,r3
	mov	dph,r4
	movx	@dptr,a
	mov	dptr,#_SchedulerBasicP__m_tail
	mov	a,r5
	movx	@dptr,a
00109$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1966_1_1
	mov	a,#0x01
	movx	@dptr,a
00112$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask__cil_inline_tmp_1966_1_1
	movx	a,@dptr
	mov	r3,a
	jz	00114$
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_tmp___1_1_1
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	sjmp	00115$
00114$:
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_tmp___1_1_1
	mov	a,#0x05
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
00115$:
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	mov	dptr,#_SchedulerBasicP__TaskBasic__postTask_tmp___1_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	dpl,r2
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'AMQueueImplP__0__AMSend__sendDone'
;------------------------------------------------------------
;err                       Allocated with name '_AMQueueImplP__0__AMSend__sendDone_PARM_2'
;msg                       Allocated with name '_AMQueueImplP__0__AMSend__sendDone_msg_1_1'
;last                      Allocated with name '_AMQueueImplP__0__AMSend__sendDone_last_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function AMQueueImplP__0__AMSend__sendDone
;	-----------------------------------------
_AMQueueImplP__0__AMSend__sendDone:
	mov	r2,b
	mov	r3,dph
	mov	a,dpl
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_msg_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_AMQueueImplP__0__current
	movx	a,@dptr
	mov	r2,a
	mov	b,#0x03
	mul	ab
	add	a,#_AMQueueImplP__0__queue
	mov	r3,a
	clr	a
	addc	a,#(_AMQueueImplP__0__queue >> 8)
	mov	r4,a
	mov	dpl,r3
	mov	dph,r4
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	inc	dptr
	movx	a,@dptr
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_msg_1_1
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	inc	dptr
	movx	a,@dptr
	mov	r1,a
	mov	a,r5
	cjne	a,ar7,00106$
	mov	a,r6
	cjne	a,ar0,00106$
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_last_1_1
	mov	a,r2
	movx	@dptr,a
	mov	dpl,r3
	mov	dph,r4
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	lcall	_AMQueueImplP__0__tryToSend
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_last_1_1
	movx	a,@dptr
	mov	r2,a
	mov	r3,#0x00
	cjne	r2,#0x00,00106$
	cjne	r3,#0x00,00106$
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_PARM_2
	movx	a,@dptr
	mov	r2,a
	jnz	00106$
	setb	_P1_3
00106$:
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'HplSCS_Clock_Timer1P__Alarm__start'
;------------------------------------------------------------
;dt                        Allocated with name '_HplSCS_Clock_Timer1P__Alarm__start_dt_1_1'
;r                         Allocated with name '_HplSCS_Clock_Timer1P__Alarm__start_r_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function HplSCS_Clock_Timer1P__Alarm__start
;	-----------------------------------------
_HplSCS_Clock_Timer1P__Alarm__start:
	mov	a,dpl
	mov	dptr,#_HplSCS_Clock_Timer1P__Alarm__start_dt_1_1
	movx	@dptr,a
	mov	dptr,#_HplSCS_Clock_Timer1P__Alarm__start_dt_1_1
	movx	a,@dptr
	mov	dptr,#_HplSCS_Clock_Timer1P__Alarm__start_r_1_1
	mov	b,#0x7D
	mul	ab
	movx	@dptr,a
	inc	dptr
	mov	a,b
	movx	@dptr,a
	mov	dptr,#_HplSCS_Clock_Timer1P__Alarm__start_r_1_1
	movx	a,@dptr
	mov	_T1CC0L,a
	mov	dptr,#(_HplSCS_Clock_Timer1P__Alarm__start_r_1_1 + 0x0001)
	mov	b,#0x00
	lcall	__gptrget
	mov	_T1CC0H,a
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'HAL_CC2430ControlM__ACK_TimeOut__fired'
;------------------------------------------------------------
;------------------------------------------------------------
;	-----------------------------------------
;	 function HAL_CC2430ControlM__ACK_TimeOut__fired
;	-----------------------------------------
_HAL_CC2430ControlM__ACK_TimeOut__fired:
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	clr	a
	movx	@dptr,a
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	movx	@dptr,a
	mov	_RFST,#0xE7
	mov	dptr,#_HAL_CC2430ControlM__SendDoneError
	mov	a,#0x22
	movx	@dptr,a
	mov	dpl,#0x04
	ljmp	_SchedulerBasicP__TaskBasic__postTask
;------------------------------------------------------------
;Allocation info for local variables in function 'HAL_CC2430ControlM__TX_TimeOut__fired'
;------------------------------------------------------------
;------------------------------------------------------------
;	-----------------------------------------
;	 function HAL_CC2430ControlM__TX_TimeOut__fired
;	-----------------------------------------
_HAL_CC2430ControlM__TX_TimeOut__fired:
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	clr	a
	movx	@dptr,a
	mov	_RFST,#0xE7
	mov	dptr,#_HAL_CC2430ControlM__SendDoneError
	mov	a,#0x21
	movx	@dptr,a
	mov	dpl,#0x04
	ljmp	_SchedulerBasicP__TaskBasic__postTask
;------------------------------------------------------------
;Allocation info for local variables in function 'SCSuartDBGM__SCSuartDBG__UARTSend'
;------------------------------------------------------------
;len                       Allocated with name '_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2'
;_data                     Allocated with name '_SCSuartDBGM__SCSuartDBG__UARTSend__data_1_1'
;i                         Allocated with name '_SCSuartDBGM__SCSuartDBG__UARTSend_i_1_1'
;_cil_inline_tmp_1991      Allocated with name '_SCSuartDBGM__SCSuartDBG__UARTSend__cil_inline_tmp_1991_1_1'
;sloc0                     Allocated with name '_SCSuartDBGM__SCSuartDBG__UARTSend_sloc0_1_0'
;sloc1                     Allocated with name '_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0'
;------------------------------------------------------------
;	-----------------------------------------
;	 function SCSuartDBGM__SCSuartDBG__UARTSend
;	-----------------------------------------
_SCSuartDBGM__SCSuartDBG__UARTSend:
	mov	r2,b
	mov	r3,dph
	mov	a,dpl
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend__data_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	clr	c
	mov	a,#0x7E
	subb	a,r2
	clr	a
	subb	a,r3
	jnc	00115$
	mov	dptr,#_SCSuartDBGM__buff_start
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00115$:
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend__data_1_1
	movx	a,@dptr
	mov	_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0 + 1),a
	inc	dptr
	movx	a,@dptr
	mov	(_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0 + 2),a
	mov	dptr,#_SCSuartDBGM__SCSuartDBG__UARTSend_PARM_2
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
00105$:
	clr	c
	mov	a,r6
	subb	a,r5
	jnc	00107$
	mov	dptr,#_SCSuartDBGM__buff_end
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	clr	c
	mov	a,#0x7E
	subb	a,r7
	clr	a
	subb	a,r0
	jnc	00104$
	mov	dptr,#_SCSuartDBGM__buff_end
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00104$:
	push	ar5
	mov	dptr,#_SCSuartDBGM__buff_end
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	mov	a,r7
	add	a,#_SCSuartDBGM__str_buff
	mov	_SCSuartDBGM__SCSuartDBG__UARTSend_sloc0_1_0,a
	mov	a,r0
	addc	a,#(_SCSuartDBGM__str_buff >> 8)
	mov	(_SCSuartDBGM__SCSuartDBG__UARTSend_sloc0_1_0 + 1),a
	mov	a,r6
	add	a,_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0
	mov	r5,a
	clr	a
	addc	a,(_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0 + 1)
	mov	r1,a
	mov	r2,(_SCSuartDBGM__SCSuartDBG__UARTSend_sloc1_1_0 + 2)
	mov	dpl,r5
	mov	dph,r1
	mov	b,r2
	lcall	__gptrget
	mov	dpl,_SCSuartDBGM__SCSuartDBG__UARTSend_sloc0_1_0
	mov	dph,(_SCSuartDBGM__SCSuartDBG__UARTSend_sloc0_1_0 + 1)
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__buff_end
	mov	a,#0x01
	add	a,r7
	movx	@dptr,a
	clr	a
	addc	a,r0
	inc	dptr
	movx	@dptr,a
	inc	r6
	pop	ar5
	sjmp	00105$
00107$:
	mov	dptr,#_SCSuartDBGM__state
	movx	a,@dptr
	mov	r2,a
	jnz	00109$
	mov	dptr,#_SCSuartDBGM__state
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	a,r2
	add	a,#_SCSuartDBGM__str_buff
	mov	dpl,a
	mov	a,r3
	addc	a,#(_SCSuartDBGM__str_buff >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	_U0BUF,a
00109$:
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'HplCC2430GeneralIOC__P12__toggle'
;------------------------------------------------------------
;------------------------------------------------------------
;	-----------------------------------------
;	 function HplCC2430GeneralIOC__P12__toggle
;	-----------------------------------------
_HplCC2430GeneralIOC__P12__toggle:
	mov	c,_P1_2
	clr	a
	rlc	a
	mov	r2,a
	mov	r3,#0x00
	orl	a,r3
	jnz	00102$
	setb	_P1_2
	ret
00102$:
	clr	_P1_2
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'RFID_ControlM__UARTSend'
;------------------------------------------------------------
;len                       Allocated with name '_RFID_ControlM__UARTSend_PARM_2'
;_data                     Allocated with name '_RFID_ControlM__UARTSend__data_1_1'
;i                         Allocated with name '_RFID_ControlM__UARTSend_i_1_1'
;_cil_inline_tmp_1996      Allocated with name '_RFID_ControlM__UARTSend__cil_inline_tmp_1996_1_1'
;sloc0                     Allocated with name '_RFID_ControlM__UARTSend_sloc0_1_0'
;sloc1                     Allocated with name '_RFID_ControlM__UARTSend_sloc1_1_0'
;------------------------------------------------------------
;	-----------------------------------------
;	 function RFID_ControlM__UARTSend
;	-----------------------------------------
_RFID_ControlM__UARTSend:
	mov	r2,b
	mov	r3,dph
	mov	a,dpl
	mov	dptr,#_RFID_ControlM__UARTSend__data_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	clr	c
	mov	a,#0x7F
	subb	a,r2
	clr	a
	subb	a,r3
	jnc	00115$
	mov	dptr,#_RFID_ControlM__buff_start
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00115$:
	mov	dptr,#_RFID_ControlM__UARTSend__data_1_1
	movx	a,@dptr
	mov	_RFID_ControlM__UARTSend_sloc1_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_RFID_ControlM__UARTSend_sloc1_1_0 + 1),a
	inc	dptr
	movx	a,@dptr
	mov	(_RFID_ControlM__UARTSend_sloc1_1_0 + 2),a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
00105$:
	clr	c
	mov	a,r6
	subb	a,r5
	jnc	00107$
	mov	dptr,#_RFID_ControlM__buff_end
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	clr	c
	mov	a,#0x7F
	subb	a,r7
	clr	a
	subb	a,r0
	jnc	00104$
	mov	dptr,#_RFID_ControlM__buff_end
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00104$:
	push	ar5
	mov	dptr,#_RFID_ControlM__buff_end
	movx	a,@dptr
	mov	r7,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	mov	a,r7
	add	a,#_RFID_ControlM__str_buff
	mov	_RFID_ControlM__UARTSend_sloc0_1_0,a
	mov	a,r0
	addc	a,#(_RFID_ControlM__str_buff >> 8)
	mov	(_RFID_ControlM__UARTSend_sloc0_1_0 + 1),a
	mov	a,r6
	add	a,_RFID_ControlM__UARTSend_sloc1_1_0
	mov	r5,a
	clr	a
	addc	a,(_RFID_ControlM__UARTSend_sloc1_1_0 + 1)
	mov	r1,a
	mov	r2,(_RFID_ControlM__UARTSend_sloc1_1_0 + 2)
	mov	dpl,r5
	mov	dph,r1
	mov	b,r2
	lcall	__gptrget
	mov	dpl,_RFID_ControlM__UARTSend_sloc0_1_0
	mov	dph,(_RFID_ControlM__UARTSend_sloc0_1_0 + 1)
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__buff_end
	mov	a,#0x01
	add	a,r7
	movx	@dptr,a
	clr	a
	addc	a,r0
	inc	dptr
	movx	@dptr,a
	inc	r6
	pop	ar5
	sjmp	00105$
00107$:
	mov	dptr,#_RFID_ControlM__state
	movx	a,@dptr
	mov	r2,a
	jnz	00109$
	mov	dptr,#_RFID_ControlM__state
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	a,r2
	add	a,#_RFID_ControlM__str_buff
	mov	dpl,a
	mov	a,r3
	addc	a,#(_RFID_ControlM__str_buff >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	_U1DBUF,a
00109$:
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'RFID_ControlM__gen15693crc'
;------------------------------------------------------------
;len                       Allocated with name '_RFID_ControlM__gen15693crc_PARM_2'
;byte1                     Allocated with name '_RFID_ControlM__gen15693crc_PARM_3'
;byte2                     Allocated with name '_RFID_ControlM__gen15693crc_PARM_4'
;_data                     Allocated with name '_RFID_ControlM__gen15693crc__data_1_1'
;current_crc_value         Allocated with name '_RFID_ControlM__gen15693crc_current_crc_value_1_1'
;i                         Allocated with name '_RFID_ControlM__gen15693crc_i_1_1'
;j                         Allocated with name '_RFID_ControlM__gen15693crc_j_1_1'
;sloc0                     Allocated with name '_RFID_ControlM__gen15693crc_sloc0_1_0'
;sloc1                     Allocated with name '_RFID_ControlM__gen15693crc_sloc1_1_0'
;------------------------------------------------------------
;	-----------------------------------------
;	 function RFID_ControlM__gen15693crc
;	-----------------------------------------
_RFID_ControlM__gen15693crc:
	mov	r2,b
	mov	r3,dph
	mov	a,dpl
	mov	dptr,#_RFID_ControlM__gen15693crc__data_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	mov	a,#0xFF
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc__data_1_1
	movx	a,@dptr
	mov	_RFID_ControlM__gen15693crc_sloc1_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_RFID_ControlM__gen15693crc_sloc1_1_0 + 1),a
	inc	dptr
	movx	a,@dptr
	mov	(_RFID_ControlM__gen15693crc_sloc1_1_0 + 2),a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_2
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
	mov	r7,#0x00
00107$:
	mov	ar0,r5
	mov	r1,#0x00
	clr	c
	mov	a,r6
	subb	a,r0
	mov	a,r7
	xrl	a,#0x80
	mov	b,r1
	xrl	b,#0x80
	subb	a,b
	jc	00119$
	ljmp	00109$
00119$:
	push	ar5
	mov	a,r6
	add	a,_RFID_ControlM__gen15693crc_sloc1_1_0
	mov	r0,a
	mov	a,r7
	addc	a,(_RFID_ControlM__gen15693crc_sloc1_1_0 + 1)
	mov	r1,a
	mov	r5,(_RFID_ControlM__gen15693crc_sloc1_1_0 + 2)
	mov	dpl,r0
	mov	dph,r1
	mov	b,r5
	lcall	__gptrget
	mov	r0,a
	mov	_RFID_ControlM__gen15693crc_sloc0_1_0,r0
	mov	(_RFID_ControlM__gen15693crc_sloc0_1_0 + 1),#0x00
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	movx	a,@dptr
	mov	r1,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	mov	a,_RFID_ControlM__gen15693crc_sloc0_1_0
	xrl	a,r1
	movx	@dptr,a
	mov	a,(_RFID_ControlM__gen15693crc_sloc0_1_0 + 1)
	xrl	a,r5
	inc	dptr
	movx	@dptr,a
	pop	ar5
	mov	r0,#0x00
	mov	r1,#0x00
00104$:
	clr	c
	mov	a,r0
	subb	a,#0x08
	mov	a,r1
	xrl	a,#0x80
	subb	a,#0x80
	jnc	00106$
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	movx	a,@dptr
	mov	_RFID_ControlM__gen15693crc_sloc0_1_0,a
	inc	dptr
	movx	a,@dptr
	mov	(_RFID_ControlM__gen15693crc_sloc0_1_0 + 1),a
	mov	a,_RFID_ControlM__gen15693crc_sloc0_1_0
	jnb	acc.0,00102$
	push	ar5
	mov	r5,_RFID_ControlM__gen15693crc_sloc0_1_0
	mov	a,(_RFID_ControlM__gen15693crc_sloc0_1_0 + 1)
	clr	c
	rrc	a
	xch	a,r5
	rrc	a
	xch	a,r5
	mov	r2,a
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	mov	a,#0x08
	xrl	a,r5
	movx	@dptr,a
	mov	a,#0x84
	xrl	a,r2
	inc	dptr
	movx	@dptr,a
	pop	ar5
	sjmp	00103$
00102$:
	mov	r2,_RFID_ControlM__gen15693crc_sloc0_1_0
	mov	a,(_RFID_ControlM__gen15693crc_sloc0_1_0 + 1)
	clr	c
	rrc	a
	xch	a,r2
	rrc	a
	xch	a,r2
	mov	r3,a
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
00103$:
	inc	r0
	cjne	r0,#0x00,00104$
	inc	r1
	sjmp	00104$
00106$:
	inc	r6
	cjne	r6,#0x00,00123$
	inc	r7
00123$:
	ljmp	00107$
00109$:
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	mov	a,r2
	cpl	a
	movx	@dptr,a
	mov	a,r3
	cpl	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_3
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_RFID_ControlM__gen15693crc_current_crc_value_1_1
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	mov	ar7,r5
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	mov	a,r7
	lcall	__gptrput
	mov	dptr,#_RFID_ControlM__gen15693crc_PARM_4
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	ar5,r6
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	mov	a,r5
	ljmp	__gptrput
;------------------------------------------------------------
;Allocation info for local variables in function 'SCS_VTimerP__0__startTimer'
;------------------------------------------------------------
;sloc0                     Allocated with name '_SCS_VTimerP__0__startTimer_sloc0_1_0'
;sloc1                     Allocated with name '_SCS_VTimerP__0__startTimer_sloc1_1_0'
;interval                  Allocated with name '_SCS_VTimerP__0__startTimer_PARM_2'
;isoneshot                 Allocated with name '_SCS_VTimerP__0__startTimer_PARM_3'
;id                        Allocated with name '_SCS_VTimerP__0__startTimer_id_1_1'
;_cil_inline_tmp_2003      Allocated with name '_SCS_VTimerP__0__startTimer__cil_inline_tmp_2003_1_1'
;_cil_inline_tmp_2006      Allocated with name '_SCS_VTimerP__0__startTimer__cil_inline_tmp_2006_1_1'
;_cil_inline_tmp_2007      Allocated with name '_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1'
;_cil_inline_tmp_2008      Allocated with name '_SCS_VTimerP__0__startTimer__cil_inline_tmp_2008_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function SCS_VTimerP__0__startTimer
;	-----------------------------------------
_SCS_VTimerP__0__startTimer:
	mov	a,dpl
	mov	dptr,#_SCS_VTimerP__0__startTimer_id_1_1
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__startTimer_id_1_1
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x02,00117$
00117$:
	jc	00102$
	mov	dpl,#0x00
	ret
00102$:
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_2
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	mov	a,r3
	orl	a,r4
	orl	a,r5
	orl	a,r6
	jnz	00107$
	mov	ar7,r2
	mov	r0,a
	cjne	r7,#0x00,00120$
	cjne	r0,#0x00,00120$
	sjmp	00103$
00120$:
	cjne	r7,#0x01,00105$
	cjne	r0,#0x00,00105$
	sjmp	00104$
00103$:
	lcall	_HAL_CC2430ControlM__TX_TimeOut__fired
	sjmp	00105$
00104$:
	lcall	_HAL_CC2430ControlM__ACK_TimeOut__fired
00105$:
	mov	dpl,#0x00
	ret
00107$:
	mov	a,r2
	mov	b,#0x09
	mul	ab
	mov	r2,a
	add	a,#_SCS_VTimerP__0__mTimerList
	mov	dpl,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__mTimerList >> 8)
	mov	dph,a
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	inc	dptr
	mov	a,r5
	movx	@dptr,a
	inc	dptr
	mov	a,r6
	movx	@dptr,a
	mov	a,r2
	add	a,#_SCS_VTimerP__0__mTimerList
	mov	_SCS_VTimerP__0__startTimer_sloc1_1_0,a
	clr	a
	addc	a,#(_SCS_VTimerP__0__mTimerList >> 8)
	mov	(_SCS_VTimerP__0__startTimer_sloc1_1_0 + 1),a
	mov	a,#0x08
	add	a,_SCS_VTimerP__0__startTimer_sloc1_1_0
	mov	_SCS_VTimerP__0__startTimer_sloc0_1_0,a
	clr	a
	addc	a,(_SCS_VTimerP__0__startTimer_sloc1_1_0 + 1)
	mov	(_SCS_VTimerP__0__startTimer_sloc0_1_0 + 1),a
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_3
	movx	a,@dptr
	mov	dpl,_SCS_VTimerP__0__startTimer_sloc0_1_0
	mov	dph,(_SCS_VTimerP__0__startTimer_sloc0_1_0 + 1)
	rrc	a
	movx	a,@dptr
	mov	acc.0,c
	movx	@dptr,a
	mov	c,_EA
	clr	a
	rlc	a
	mov	_SCS_VTimerP__0__startTimer_sloc0_1_0,a
	clr	_EA
	mov	dptr,#_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1
	mov	a,_T1CNTL
	movx	@dptr,a
	mov	dptr,#(_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1 + 0x0001)
	mov	b,#0x00
	mov	a,_T1CNTH
	lcall	__gptrput
	mov	dptr,#_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1
	movx	a,@dptr
	mov	r1,a
	inc	dptr
	movx	a,@dptr
	mov	r0,a
	mov	dptr,#__divuint_PARM_2
	mov	a,#0x7D
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dpl,r1
	mov	dph,r0
	push	ar3
	push	ar4
	push	ar5
	push	ar6
	lcall	__divuint
	mov	a,dpl
	mov	b,dph
	pop	ar6
	pop	ar5
	pop	ar4
	pop	ar3
	mov	dptr,#_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,b
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__startTimer__cil_inline_tmp_2007_1_1
	movx	a,@dptr
	mov	r0,a
	inc	dptr
	movx	a,@dptr
	mov	r1,#0x00
	mov	r2,#0x00
	mov	r7,#0x00
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_2
	mov	a,r0
	add	a,r3
	movx	@dptr,a
	mov	a,r1
	addc	a,r4
	inc	dptr
	movx	@dptr,a
	mov	a,r2
	addc	a,r5
	inc	dptr
	movx	@dptr,a
	mov	a,r7
	addc	a,r6
	inc	dptr
	movx	@dptr,a
	mov	a,#0x04
	add	a,_SCS_VTimerP__0__startTimer_sloc1_1_0
	mov	r2,a
	clr	a
	addc	a,(_SCS_VTimerP__0__startTimer_sloc1_1_0 + 1)
	mov	r3,a
	mov	dptr,#_SCS_VTimerP__0__startTimer_PARM_2
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	inc	dptr
	movx	a,@dptr
	mov	r7,a
	mov	dpl,r2
	mov	dph,r3
	mov	a,r4
	movx	@dptr,a
	inc	dptr
	mov	a,r5
	movx	@dptr,a
	inc	dptr
	mov	a,r6
	movx	@dptr,a
	inc	dptr
	mov	a,r7
	movx	@dptr,a
	mov	dpl,_SCS_VTimerP__0__startTimer_sloc1_1_0
	mov	dph,(_SCS_VTimerP__0__startTimer_sloc1_1_0 + 1)
	inc	dptr
	inc	dptr
	inc	dptr
	inc	dptr
	inc	dptr
	inc	dptr
	inc	dptr
	inc	dptr
	movx	a,@dptr
	orl	a,#0x02
	movx	@dptr,a
	mov	dptr,#_SCS_VTimerP__0__mInterval
	movx	a,@dptr
	mov	r2,a
	mov	r3,#0x00
	mov	r0,#0x00
	mov	r1,#0x00
	clr	c
	mov	a,r4
	subb	a,r2
	mov	a,r5
	subb	a,r3
	mov	a,r6
	subb	a,r0
	mov	a,r7
	subb	a,r1
	jnc	00109$
	mov	dptr,#_SCS_VTimerP__0__mInterval
	mov	a,r4
	movx	@dptr,a
	mov	dpl,r4
	lcall	_HplSCS_Clock_Timer1P__Alarm__start
00109$:
	mov	a,_SCS_VTimerP__0__startTimer_sloc0_1_0
	add	a,#0xff
	mov	_EA,c
	mov	dpl,#0x00
	ret
;------------------------------------------------------------
;Allocation info for local variables in function 'CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone'
;------------------------------------------------------------
;err                       Allocated with name '_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone_err_1_1'
;_cil_inline_tmp_2014      Allocated with name '_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone__cil_inline_tmp_2014_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone
;	-----------------------------------------
_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone:
	mov	a,dpl
	mov	dptr,#_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone_err_1_1
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__RF_Status
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__NumReTX
	clr	a
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__TX_Ready_Msg
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_CC2430ActiveMessageM__CC2430_TX_RX__sendPacketDone_err_1_1
	movx	a,@dptr
	mov	dptr,#_AMQueueImplP__0__AMSend__sendDone_PARM_2
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	ljmp	_AMQueueImplP__0__AMSend__sendDone
;------------------------------------------------------------
;Allocation info for local variables in function 'AMQueueEntryP__0__AMSend__send'
;------------------------------------------------------------
;sloc0                     Allocated with name '_AMQueueEntryP__0__AMSend__send_sloc0_1_0'
;sloc1                     Allocated with name '_AMQueueEntryP__0__AMSend__send_sloc1_1_0'
;msg                       Allocated with name '_AMQueueEntryP__0__AMSend__send_PARM_2'
;len                       Allocated with name '_AMQueueEntryP__0__AMSend__send_PARM_3'
;dest                      Allocated with name '_AMQueueEntryP__0__AMSend__send_dest_1_1'
;_cil_inline_tmp_2030      Allocated with name '_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2030_1_1'
;_cil_inline_tmp_2046      Allocated with name '_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2046_1_1'
;_cil_inline_tmp_2052      Allocated with name '_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2052_1_1'
;_cil_inline_tmp_2060      Allocated with name '_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2060_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function AMQueueEntryP__0__AMSend__send
;	-----------------------------------------
_AMQueueEntryP__0__AMSend__send:
	mov	r2,dph
	mov	a,dpl
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_dest_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_PARM_2
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	a,#0x06
	add	a,r2
	mov	_AMQueueEntryP__0__AMSend__send_sloc1_1_0,a
	clr	a
	addc	a,r3
	mov	(_AMQueueEntryP__0__AMSend__send_sloc1_1_0 + 1),a
	mov	(_AMQueueEntryP__0__AMSend__send_sloc1_1_0 + 2),r4
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_dest_1_1
	movx	a,@dptr
	mov	r0,a
	inc	dptr
	movx	a,@dptr
	mov	r1,a
	mov	dpl,_AMQueueEntryP__0__AMSend__send_sloc1_1_0
	mov	dph,(_AMQueueEntryP__0__AMSend__send_sloc1_1_0 + 1)
	mov	b,(_AMQueueEntryP__0__AMSend__send_sloc1_1_0 + 2)
	mov	a,r0
	lcall	__gptrput
	inc	dptr
	mov	a,r1
	lcall	__gptrput
	mov	a,#0x0A
	add	a,r2
	mov	_AMQueueEntryP__0__AMSend__send_sloc0_1_0,a
	clr	a
	addc	a,r3
	mov	(_AMQueueEntryP__0__AMSend__send_sloc0_1_0 + 1),a
	mov	(_AMQueueEntryP__0__AMSend__send_sloc0_1_0 + 2),r4
	mov	dpl,_AMQueueEntryP__0__AMSend__send_sloc0_1_0
	mov	dph,(_AMQueueEntryP__0__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_AMQueueEntryP__0__AMSend__send_sloc0_1_0 + 2)
	mov	a,#0x07
	lcall	__gptrput
	mov	dptr,#_AMQueueImplP__0__queue
	movx	a,@dptr
	mov	r0,a
	inc	dptr
	movx	a,@dptr
	mov	r1,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	cjne	r0,#0x00,00113$
	cjne	r1,#0x00,00113$
	sjmp	00102$
00113$:
	mov	dptr,#_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2030_1_1
	mov	a,#0x05
	movx	@dptr,a
	ljmp	00107$
00102$:
	mov	dptr,#_AMQueueImplP__0__queue
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_AMQueueEntryP__0__AMSend__send_PARM_3
	movx	a,@dptr
	mov	r5,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	__gptrput
	mov	dptr,#_AMQueueImplP__0__current
	movx	a,@dptr
	mov	r6,a
	cjne	r6,#0xFF,00106$
	mov	dpl,_AMQueueEntryP__0__AMSend__send_sloc0_1_0
	mov	dph,(_AMQueueEntryP__0__AMSend__send_sloc0_1_0 + 1)
	mov	b,(_AMQueueEntryP__0__AMSend__send_sloc0_1_0 + 2)
	lcall	__gptrget
	mov	r6,a
	mov	dpl,_AMQueueEntryP__0__AMSend__send_sloc1_1_0
	mov	dph,(_AMQueueEntryP__0__AMSend__send_sloc1_1_0 + 1)
	mov	b,(_AMQueueEntryP__0__AMSend__send_sloc1_1_0 + 2)
	lcall	__gptrget
	mov	r7,a
	inc	dptr
	lcall	__gptrget
	mov	r0,a
	mov	dptr,#_AMQueueImplP__0__current
	clr	a
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_2
	mov	a,r7
	movx	@dptr,a
	inc	dptr
	mov	a,r0
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_3
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__AMSend__send_PARM_4
	mov	a,r5
	movx	@dptr,a
	mov	dpl,r6
	lcall	_CC2430ActiveMessageM__AMSend__send
	mov	a,dpl
	mov	r2,a
	jz	00104$
	mov	dptr,#_AMQueueImplP__0__current
	mov	a,#0xFF
	movx	@dptr,a
	mov	dptr,#_AMQueueImplP__0__queue
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00104$:
	mov	dptr,#_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2030_1_1
	mov	a,r2
	movx	@dptr,a
	sjmp	00107$
00106$:
	mov	dptr,#_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2030_1_1
	clr	a
	movx	@dptr,a
00107$:
	mov	dptr,#_AMQueueEntryP__0__AMSend__send__cil_inline_tmp_2030_1_1
	movx	a,@dptr
	mov	dpl,a
	ret
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_2'
;------------------------------------------------------------
;_cil_inline_tmp_2061      Allocated with name '___vector_2__cil_inline_tmp_2061_1_1'
;_cil_inline_tmp_2086      Allocated with name '___vector_2__cil_inline_tmp_2086_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_2
;	-----------------------------------------
___vector_2:
	push	bits
	push	acc
	push	b
	push	dpl
	push	dph
	push	(0+2)
	push	(0+3)
	push	(0+4)
	push	(0+5)
	push	(0+6)
	push	(0+7)
	push	(0+0)
	push	(0+1)
	push	psw
	mov	psw,#0x00
	clr	_URX0IF
	mov	dptr,#___vector_2__cil_inline_tmp_2061_1_1
	mov	a,_U0BUF
	movx	@dptr,a
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x7E,00104$
	mov	dptr,#_testRFIDwithUSNM__start_flag
	movx	a,@dptr
	mov	r2,a
	jnz	00104$
	mov	dptr,#_testRFIDwithUSNM__recv_num
	clr	a
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__start_flag
	mov	a,#0x01
	movx	@dptr,a
	ljmp	00113$
00104$:
	mov	dptr,#_testRFIDwithUSNM__recv_num
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x08,00124$
00124$:
	jc	00125$
	ljmp	00113$
00125$:
	mov	dptr,#_testRFIDwithUSNM__start_flag
	movx	a,@dptr
	mov	r3,a
	cjne	r3,#0x01,00113$
	mov	a,r2
	add	a,#_testRFIDwithUSNM__RecvBuff
	mov	r3,a
	clr	a
	addc	a,#(_testRFIDwithUSNM__RecvBuff >> 8)
	mov	r4,a
	mov	dptr,#___vector_2__cil_inline_tmp_2061_1_1
	movx	a,@dptr
	mov	r5,a
	mov	dpl,r3
	mov	dph,r4
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__recv_num
	mov	a,r2
	inc	a
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__recv_num
	movx	a,@dptr
	mov	r2,a
	cjne	r2,#0x08,00113$
	lcall	_HplCC2430GeneralIOC__P12__toggle
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RF_MSG
	mov	b,#0x00
	lcall	_CC2430ActiveMessageM__Packet__getPayload
	mov	r2,dpl
	mov	r3,dph
	mov	r4,b
	mov	dptr,#_testRFIDwithUSNM__recv_num
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_testRFIDwithUSNM__RecvBuff
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RecvBuff >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,r5
	movx	@dptr,a
	inc	dptr
	mov	a,r6
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	_memcpy
	mov	dpl,#0x00
	lcall	_SchedulerBasicP__TaskBasic__postTask
	mov	dptr,#_testRFIDwithUSNM__start_flag
	clr	a
	movx	@dptr,a
00113$:
	pop	psw
	pop	(0+1)
	pop	(0+0)
	pop	(0+7)
	pop	(0+6)
	pop	(0+5)
	pop	(0+4)
	pop	(0+3)
	pop	(0+2)
	pop	dph
	pop	dpl
	pop	b
	pop	acc
	pop	bits
	reti
;------------------------------------------------------------
;Allocation info for local variables in function 'CC2430ActiveMessageM__Packet__getPayload'
;------------------------------------------------------------
;len                       Allocated with name '_CC2430ActiveMessageM__Packet__getPayload_PARM_2'
;msg                       Allocated with name '_CC2430ActiveMessageM__Packet__getPayload_msg_1_1'
;_cil_inline_tmp_2089      Allocated with name '_CC2430ActiveMessageM__Packet__getPayload__cil_inline_tmp_2089_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function CC2430ActiveMessageM__Packet__getPayload
;	-----------------------------------------
_CC2430ActiveMessageM__Packet__getPayload:
	mov	r2,b
	mov	r3,dph
	mov	a,dpl
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_msg_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r2
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_PARM_2
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	ar5,r2
	mov	ar6,r3
	cjne	r5,#0x00,00106$
	cjne	r6,#0x00,00106$
	sjmp	00102$
00106$:
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_msg_1_1
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	inc	dptr
	movx	a,@dptr
	mov	r7,a
	mov	dpl,r5
	mov	dph,r6
	mov	b,r7
	lcall	__gptrget
	mov	r5,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	__gptrput
00102$:
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_msg_1_1
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	a,#0x0B
	add	a,r2
	mov	r2,a
	clr	a
	addc	a,r3
	mov	r3,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	ret
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_7'
;------------------------------------------------------------
;_cil_inline_tmp_2092      Allocated with name '___vector_7__cil_inline_tmp_2092_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_7
;	-----------------------------------------
___vector_7:
	push	acc
	push	dpl
	push	dph
	push	ar2
	push	ar3
	push	ar4
	push	ar5
	push	psw
	mov	psw,#0x00
	mov	r2,_U0CSR
	mov	r3,#0x00
	mov	a,r2
	jb	acc.0,00109$
	clr	_UTX0IF
	mov	dptr,#_SCSuartDBGM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_SCSuartDBGM__buff_start
	mov	a,#0x01
	add	a,r2
	movx	@dptr,a
	clr	a
	addc	a,r3
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_SCSuartDBGM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	clr	c
	mov	a,#0x7E
	subb	a,r2
	clr	a
	subb	a,r3
	jnc	00102$
	mov	dptr,#_SCSuartDBGM__buff_start
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00102$:
	mov	dptr,#_SCSuartDBGM__buff_end
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	clr	c
	mov	a,#0x7E
	subb	a,r2
	clr	a
	subb	a,r3
	jnc	00104$
	mov	dptr,#_SCSuartDBGM__buff_end
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00104$:
	mov	dptr,#_SCSuartDBGM__buff_start
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_SCSuartDBGM__buff_end
	movx	a,@dptr
	mov	r4,a
	inc	dptr
	movx	a,@dptr
	mov	r5,a
	mov	a,r2
	cjne	a,ar4,00119$
	mov	a,r3
	cjne	a,ar5,00119$
	sjmp	00106$
00119$:
	mov	a,r2
	add	a,#_SCSuartDBGM__str_buff
	mov	dpl,a
	mov	a,r3
	addc	a,#(_SCSuartDBGM__str_buff >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	_U0BUF,a
	sjmp	00109$
00106$:
	mov	dptr,#_SCSuartDBGM__state
	clr	a
	movx	@dptr,a
00109$:
	pop	psw
	pop	ar5
	pop	ar4
	pop	ar3
	pop	ar2
	pop	dph
	pop	dpl
	pop	acc
	reti
;	eliminated unneeded push/pop b
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_3'
;------------------------------------------------------------
;_cil_inline_tmp_2096      Allocated with name '___vector_3__cil_inline_tmp_2096_1_1'
;_cil_inline_tmp_2100      Allocated with name '___vector_3__cil_inline_tmp_2100_1_1'
;_cil_inline_tmp_2101      Allocated with name '___vector_3__cil_inline_tmp_2101_1_1'
;_cil_inline_tmp_2103      Allocated with name '___vector_3__cil_inline_tmp_2103_1_1'
;_cil_inline_tmp_2104      Allocated with name '___vector_3__cil_inline_tmp_2104_1_1'
;_cil_inline_tmp_2120      Allocated with name '___vector_3__cil_inline_tmp_2120_1_1'
;_cil_inline_tmp_2126      Allocated with name '___vector_3__cil_inline_tmp_2126_1_1'
;_cil_inline_tmp_2135      Allocated with name '___vector_3__cil_inline_tmp_2135_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_3
;	-----------------------------------------
___vector_3:
	push	bits
	push	acc
	push	b
	push	dpl
	push	dph
	push	(0+2)
	push	(0+3)
	push	(0+4)
	push	(0+5)
	push	(0+6)
	push	(0+7)
	push	(0+0)
	push	(0+1)
	push	psw
	mov	psw,#0x00
	clr	_URX1IF
	mov	dptr,#___vector_3__cil_inline_tmp_2096_1_1
	mov	a,_U1DBUF
	movx	@dptr,a
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	dptr,#_RFID_ControlM__RBuff_Index
	movx	a,@dptr
	mov	r3,a
	jnz	00162$
	mov	dptr,#___vector_3__cil_inline_tmp_2096_1_1
	movx	a,@dptr
	mov	r4,a
	cjne	r4,#0x02,00188$
	sjmp	00189$
00188$:
	ljmp	00163$
00189$:
	mov	dptr,#___vector_3__cil_inline_tmp_2100_1_1
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	mov	a,r3
	inc	a
	movx	@dptr,a
	mov	dptr,#___vector_3__cil_inline_tmp_2100_1_1
	movx	a,@dptr
	mov	r5,a
	add	a,#_RFID_ControlM__RecvBuff_From_RFID
	mov	dpl,a
	clr	a
	addc	a,#(_RFID_ControlM__RecvBuff_From_RFID >> 8)
	mov	dph,a
	mov	a,r4
	movx	@dptr,a
	ljmp	00163$
00162$:
	cjne	r3,#0x01,00104$
	mov	dptr,#___vector_3__cil_inline_tmp_2096_1_1
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_RFID_ControlM__CheckSum_Index
	movx	@dptr,a
00104$:
	mov	dptr,#___vector_3__cil_inline_tmp_2101_1_1
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	mov	a,r3
	inc	a
	movx	@dptr,a
	mov	dptr,#___vector_3__cil_inline_tmp_2101_1_1
	movx	a,@dptr
	add	a,#_RFID_ControlM__RecvBuff_From_RFID
	mov	r3,a
	clr	a
	addc	a,#(_RFID_ControlM__RecvBuff_From_RFID >> 8)
	mov	r4,a
	mov	dptr,#___vector_3__cil_inline_tmp_2096_1_1
	movx	a,@dptr
	mov	dpl,r3
	mov	dph,r4
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__CheckSum_Index
	movx	a,@dptr
	mov	r3,a
	mov	r4,#0x00
	mov	a,#0x02
	add	a,r3
	mov	r3,a
	clr	a
	addc	a,r4
	mov	r4,a
	mov	dptr,#_RFID_ControlM__RBuff_Index
	movx	a,@dptr
	mov	r5,a
	mov	r6,#0x00
	mov	a,r3
	cjne	a,ar5,00192$
	mov	a,r4
	cjne	a,ar6,00192$
	sjmp	00193$
00192$:
	ljmp	00163$
00193$:
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	a,@dptr
	mov  r3,a
	add	a,#0xff - 0x0A
	jnc	00194$
	ljmp	00158$
00194$:
	mov	a,r3
	add	a,r3
	add	a,r3
	mov	dptr,#00195$
	jmp	@a+dptr
00195$:
	ljmp	00158$
	ljmp	00129$
	ljmp	00133$
	ljmp	00150$
	ljmp	00154$
	ljmp	00105$
	ljmp	00109$
	ljmp	00113$
	ljmp	00117$
	ljmp	00121$
	ljmp	00125$
00105$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00107$
	mov	dptr,#_RFID_ControlM__RFID_CardType
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x05
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__GetID14443
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	ljmp	00158$
00107$:
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x03
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done
	pop	ar2
	ljmp	00158$
00109$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00111$
	mov	dptr,#_RFID_ControlM__RFID_CardType
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UID15693Index
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0B
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__GetID15693
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	ljmp	00158$
00111$:
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x03
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_15693_Done
	pop	ar2
	ljmp	00158$
00113$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00115$
	mov	dptr,#_RFID_ControlM__RFID_CardType
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x09
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__SetMemoryAsscess
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	ljmp	00158$
00115$:
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x03
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__RData_15693_Done
	pop	ar2
	ljmp	00158$
00117$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00119$
	mov	dptr,#_RFID_ControlM__RFID_CardType
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0A
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__SetMemoryAsscess
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	ljmp	00158$
00119$:
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	@dptr,a
	mov	dpl,#0x03
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__WData_15693_Done
	pop	ar2
	ljmp	00158$
00121$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00123$
	mov	dptr,#_RFID_ControlM__RFID_CardType
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	mov	a,#0x0C
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__ReadData15693
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	ljmp	00158$
00123$:
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x04
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__RData_15693_Done
	pop	ar2
	ljmp	00158$
00125$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00127$
	mov	dptr,#_RFID_ControlM__RFID_CardType
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	mov	a,#0x04
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_Write_Buff_Size
	movx	a,@dptr
	mov	dptr,#_RFID_ControlM__UARTSend_PARM_2
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_Write_Buff
	mov	b,#0x00
	push	ar2
	lcall	_RFID_ControlM__UARTSend
	pop	ar2
	ljmp	00158$
00127$:
	mov	dptr,#_RFID_ControlM__RFID_CardType
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__RFID_State
	movx	@dptr,a
	mov	dpl,#0x04
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__WData_15693_Done
	pop	ar2
	ljmp	00158$
00129$:
	mov	dptr,#_RFID_ControlM__RFID_State
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00131$
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2
	mov	a,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0006)
	movx	@dptr,a
	inc	dptr
	mov	a,#((_RFID_ControlM__RecvBuff_From_RFID + 0x0006) >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x00
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done
	pop	ar2
	ljmp	00158$
00131$:
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dpl,#0x01
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done
	pop	ar2
	ljmp	00158$
00133$:
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	mov	r3,a
	jnz	00140$
	mov	dptr,#_RFID_ControlM__UID15693Index
	movx	a,@dptr
	mov	r4,a
	cjne	r4,#0x0A,00204$
00204$:
	jnc	00140$
	mov	a,r4
	swap	a
	rr	a
	anl	a,#0xf8
	add	a,#_RFID_ControlM__UID15693
	mov	r5,a
	clr	a
	addc	a,#(_RFID_ControlM__UID15693 >> 8)
	mov	r6,a
	mov	r7,#0x00
00134$:
	cjne	r7,#0x08,00206$
00206$:
	jnc	00136$
	push	ar2
	mov	a,r7
	add	a,r5
	mov	r0,a
	clr	a
	addc	a,r6
	mov	r1,a
	mov	a,#0x11
	clr	c
	subb	a,r7
	add	a,#_RFID_ControlM__RecvBuff_From_RFID
	mov	dpl,a
	clr	a
	addc	a,#(_RFID_ControlM__RecvBuff_From_RFID >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	dpl,r0
	mov	dph,r1
	movx	@dptr,a
	inc	r7
	pop	ar2
	sjmp	00134$
00136$:
	mov	dptr,#_RFID_ControlM__UID15693Index
	mov	a,r4
	inc	a
	movx	@dptr,a
	ljmp	00158$
00140$:
	cjne	r3,#0xFE,00145$
	mov	dptr,#_RFID_ControlM__UID15693Index
	movx	a,@dptr
	mov	r3,a
	jz	00142$
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2
	mov	a,#_RFID_ControlM__UID15693
	movx	@dptr,a
	inc	dptr
	mov	a,#(_RFID_ControlM__UID15693 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x00
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_15693_Done
	pop	ar2
	sjmp	00143$
00142$:
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dpl,#0x01
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_15693_Done
	pop	ar2
00143$:
	mov	dptr,#_RFID_ControlM__RFID_State
	clr	a
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__UID15693Index
	movx	@dptr,a
	sjmp	00158$
00145$:
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dpl,#0x01
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__GetID_15693_Done
	pop	ar2
	mov	dptr,#_RFID_ControlM__UID15693Index
	clr	a
	movx	@dptr,a
	sjmp	00158$
00150$:
	mov	dptr,#_RFID_ControlM__RFID_State
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00152$
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2
	mov	a,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0004)
	movx	@dptr,a
	inc	dptr
	mov	a,#((_RFID_ControlM__RecvBuff_From_RFID + 0x0004) >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dpl,#0x00
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__RData_15693_Done
	pop	ar2
	sjmp	00158$
00152$:
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dpl,#0x01
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__RData_15693_Done
	pop	ar2
	sjmp	00158$
00154$:
	mov	dptr,#_RFID_ControlM__RFID_State
	clr	a
	movx	@dptr,a
	mov	dptr,#(_RFID_ControlM__RecvBuff_From_RFID + 0x0003)
	movx	a,@dptr
	jnz	00156$
	mov	dpl,a
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__WData_15693_Done
	pop	ar2
	sjmp	00158$
00156$:
	mov	dpl,#0x01
	push	ar2
	lcall	_testRFIDwithUSNM__RFID_Control__WData_15693_Done
	pop	ar2
00158$:
	mov	dptr,#_RFID_ControlM__RBuff_Index
	clr	a
	movx	@dptr,a
00163$:
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	pop	psw
	pop	(0+1)
	pop	(0+0)
	pop	(0+7)
	pop	(0+6)
	pop	(0+5)
	pop	(0+4)
	pop	(0+3)
	pop	(0+2)
	pop	dph
	pop	dpl
	pop	b
	pop	acc
	pop	bits
	reti
;------------------------------------------------------------
;Allocation info for local variables in function 'testRFIDwithUSNM__RFID_Control__GetID_14443A_Done'
;------------------------------------------------------------
;buff                      Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2'
;status                    Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_status_1_1'
;DataFrame                 Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1'
;_cil_inline_tmp_2163      Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done__cil_inline_tmp_2163_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function testRFIDwithUSNM__RFID_Control__GetID_14443A_Done
;	-----------------------------------------
_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done:
	mov	a,dpl
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_status_1_1
	movx	@dptr,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1 + 0x0002)
	mov	a,#0x01
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_status_1_1
	movx	a,@dptr
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1 + 0x0003)
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_PARM_2
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_memcpy_PARM_2
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x05
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1 + 0x0004)
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RF_MSG
	mov	b,#0x00
	lcall	_CC2430ActiveMessageM__Packet__getPayload
	mov	r2,dpl
	mov	r3,dph
	mov	r4,b
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RFID_Control__GetID_14443A_Done_DataFrame_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0E
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	_memcpy
	mov	dpl,#0x01
	ljmp	_SchedulerBasicP__TaskBasic__postTask
;------------------------------------------------------------
;Allocation info for local variables in function 'testRFIDwithUSNM__RFID_Control__GetID_15693_Done'
;------------------------------------------------------------
;buff                      Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2'
;status                    Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_status_1_1'
;DataFrame                 Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1'
;_cil_inline_tmp_2186      Allocated with name '_testRFIDwithUSNM__RFID_Control__GetID_15693_Done__cil_inline_tmp_2186_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function testRFIDwithUSNM__RFID_Control__GetID_15693_Done
;	-----------------------------------------
_testRFIDwithUSNM__RFID_Control__GetID_15693_Done:
	mov	a,dpl
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_status_1_1
	movx	@dptr,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1 + 0x0002)
	mov	a,#0x02
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_status_1_1
	movx	a,@dptr
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1 + 0x0003)
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_PARM_2
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_memcpy_PARM_2
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x08
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1 + 0x0004)
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RF_MSG
	mov	b,#0x00
	lcall	_CC2430ActiveMessageM__Packet__getPayload
	mov	r2,dpl
	mov	r3,dph
	mov	r4,b
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RFID_Control__GetID_15693_Done_DataFrame_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0E
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	_memcpy
	mov	dpl,#0x01
	ljmp	_SchedulerBasicP__TaskBasic__postTask
;------------------------------------------------------------
;Allocation info for local variables in function 'testRFIDwithUSNM__RFID_Control__RData_15693_Done'
;------------------------------------------------------------
;buff                      Allocated with name '_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2'
;status                    Allocated with name '_testRFIDwithUSNM__RFID_Control__RData_15693_Done_status_1_1'
;DataFrame                 Allocated with name '_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1'
;_cil_inline_tmp_2209      Allocated with name '_testRFIDwithUSNM__RFID_Control__RData_15693_Done__cil_inline_tmp_2209_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function testRFIDwithUSNM__RFID_Control__RData_15693_Done
;	-----------------------------------------
_testRFIDwithUSNM__RFID_Control__RData_15693_Done:
	mov	a,dpl
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_status_1_1
	movx	@dptr,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1 + 0x0002)
	mov	a,#0x03
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_status_1_1
	movx	a,@dptr
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1 + 0x0003)
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_PARM_2
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_memcpy_PARM_2
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	inc	dptr
	mov	a,r4
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x05
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1 + 0x0004)
	mov	b,#0x00
	lcall	_memcpy
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RF_MSG
	mov	b,#0x00
	lcall	_CC2430ActiveMessageM__Packet__getPayload
	mov	r2,dpl
	mov	r3,dph
	mov	r4,b
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RFID_Control__RData_15693_Done_DataFrame_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0E
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	_memcpy
	mov	dpl,#0x01
	ljmp	_SchedulerBasicP__TaskBasic__postTask
;------------------------------------------------------------
;Allocation info for local variables in function 'testRFIDwithUSNM__RFID_Control__WData_15693_Done'
;------------------------------------------------------------
;status                    Allocated with name '_testRFIDwithUSNM__RFID_Control__WData_15693_Done_status_1_1'
;DataFrame                 Allocated with name '_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1'
;_cil_inline_tmp_2232      Allocated with name '_testRFIDwithUSNM__RFID_Control__WData_15693_Done__cil_inline_tmp_2232_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function testRFIDwithUSNM__RFID_Control__WData_15693_Done
;	-----------------------------------------
_testRFIDwithUSNM__RFID_Control__WData_15693_Done:
	mov	a,dpl
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__WData_15693_Done_status_1_1
	movx	@dptr,a
	mov	dptr,#_TOS_NODE_ID
	movx	a,@dptr
	mov	r2,a
	inc	dptr
	movx	a,@dptr
	mov	r3,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1
	mov	a,r2
	movx	@dptr,a
	inc	dptr
	mov	a,r3
	movx	@dptr,a
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1 + 0x0002)
	mov	a,#0x04
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RFID_Control__WData_15693_Done_status_1_1
	movx	a,@dptr
	mov	dptr,#(_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1 + 0x0003)
	movx	@dptr,a
	mov	dptr,#_CC2430ActiveMessageM__Packet__getPayload_PARM_2
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_testRFIDwithUSNM__RF_MSG
	mov	b,#0x00
	lcall	_CC2430ActiveMessageM__Packet__getPayload
	mov	r2,dpl
	mov	r3,dph
	mov	r4,b
	mov	dptr,#_memcpy_PARM_2
	mov	a,#_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1
	movx	@dptr,a
	inc	dptr
	mov	a,#(_testRFIDwithUSNM__RFID_Control__WData_15693_Done_DataFrame_1_1 >> 8)
	movx	@dptr,a
	inc	dptr
	clr	a
	movx	@dptr,a
	mov	dptr,#_memcpy_PARM_3
	mov	a,#0x0E
	movx	@dptr,a
	clr	a
	inc	dptr
	movx	@dptr,a
	mov	dpl,r2
	mov	dph,r3
	mov	b,r4
	lcall	_memcpy
	mov	dpl,#0x01
	ljmp	_SchedulerBasicP__TaskBasic__postTask
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_14'
;------------------------------------------------------------
;_cil_inline_tmp_2238      Allocated with name '___vector_14__cil_inline_tmp_2238_1_1'
;_cil_inline_tmp_2240      Allocated with name '___vector_14__cil_inline_tmp_2240_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_14
;	-----------------------------------------
___vector_14:
	push	acc
	push	dpl
	push	dph
	push	ar2
	push	ar3
	push	ar4
	push	ar5
	push	ar6
	push	psw
	mov	psw,#0x00
	mov	r2,_U1CSR
	mov	r3,#0x00
	mov	a,r2
	jnb	acc.0,00116$
	ljmp	00109$
00116$:
	clr	_UTX1IF
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	dptr,#_RFID_ControlM__buff_start
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_RFID_ControlM__buff_start
	mov	a,#0x01
	add	a,r3
	movx	@dptr,a
	clr	a
	addc	a,r4
	inc	dptr
	movx	@dptr,a
	mov	dptr,#_RFID_ControlM__buff_start
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	clr	c
	mov	a,#0x7F
	subb	a,r3
	clr	a
	subb	a,r4
	jnc	00102$
	mov	dptr,#_RFID_ControlM__buff_start
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00102$:
	mov	dptr,#_RFID_ControlM__buff_end
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	clr	c
	mov	a,#0x7F
	subb	a,r3
	clr	a
	subb	a,r4
	jnc	00104$
	mov	dptr,#_RFID_ControlM__buff_end
	clr	a
	movx	@dptr,a
	inc	dptr
	movx	@dptr,a
00104$:
	mov	dptr,#_RFID_ControlM__buff_start
	movx	a,@dptr
	mov	r3,a
	inc	dptr
	movx	a,@dptr
	mov	r4,a
	mov	dptr,#_RFID_ControlM__buff_end
	movx	a,@dptr
	mov	r5,a
	inc	dptr
	movx	a,@dptr
	mov	r6,a
	mov	a,r3
	cjne	a,ar5,00119$
	mov	a,r4
	cjne	a,ar6,00119$
	sjmp	00106$
00119$:
	mov	a,r3
	add	a,#_RFID_ControlM__str_buff
	mov	dpl,a
	mov	a,r4
	addc	a,#(_RFID_ControlM__str_buff >> 8)
	mov	dph,a
	movx	a,@dptr
	mov	_U1DBUF,a
	sjmp	00107$
00106$:
	mov	dptr,#_RFID_ControlM__state
	clr	a
	movx	@dptr,a
00107$:
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
00109$:
	pop	psw
	pop	ar6
	pop	ar5
	pop	ar4
	pop	ar3
	pop	ar2
	pop	dph
	pop	dpl
	pop	acc
	reti
;	eliminated unneeded push/pop b
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_0'
;------------------------------------------------------------
;_cil_inline_tmp_2246      Allocated with name '___vector_0__cil_inline_tmp_2246_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_0
;	-----------------------------------------
___vector_0:
	push	acc
	push	ar2
	push	psw
	mov	psw,#0x00
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	clr	_RFERRIF
	mov	_RFST,#0xE6
	mov	_RFST,#0xE6
	mov	_RFST,#0xE7
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	pop	psw
	pop	ar2
	pop	acc
	reti
;	eliminated unneeded push/pop dpl
;	eliminated unneeded push/pop dph
;	eliminated unneeded push/pop b
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_16'
;------------------------------------------------------------
;RFIF_RFIM                 Allocated with name '___vector_16_RFIF_RFIM_1_1'
;_cil_inline_tmp_2249      Allocated with name '___vector_16__cil_inline_tmp_2249_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_16
;	-----------------------------------------
___vector_16:
	push	bits
	push	acc
	push	b
	push	dpl
	push	dph
	push	(0+2)
	push	(0+3)
	push	(0+4)
	push	(0+5)
	push	(0+6)
	push	(0+7)
	push	(0+0)
	push	(0+1)
	push	psw
	mov	psw,#0x00
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	r3,_RFIF
	mov	r4,#0x00
	mov	r5,_RFIM
	mov	r6,#0x00
	mov	a,r5
	anl	ar3,a
	mov	a,r6
	anl	ar4,a
	mov	_RFIF,#0x00
	mov	a,r3
	jnb	acc.5,00102$
	mov	dpl,#0x09
	push	ar2
	push	ar3
	lcall	_SchedulerBasicP__TaskBasic__postTask
	pop	ar3
	pop	ar2
00102$:
	mov	a,r3
	jnb	acc.6,00109$
	mov	dpl,#0x06
	push	ar2
	lcall	_SchedulerBasicP__TaskBasic__postTask
	pop	ar2
	mov	dptr,#_HAL_CC2430ControlM__WaitACK_Flag
	movx	a,@dptr
	mov	r3,a
	cjne	r3,#0x01,00106$
	mov	dpl,#0x07
	push	ar2
	lcall	_SchedulerBasicP__TaskBasic__postTask
	pop	ar2
	sjmp	00109$
00106$:
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	movx	a,@dptr
	mov	r3,a
	jz	00109$
	mov	dptr,#_HAL_CC2430ControlM__transmitInProgress
	clr	a
	movx	@dptr,a
	mov	dpl,#0x03
	push	ar2
	lcall	_SchedulerBasicP__TaskBasic__postTask
	pop	ar2
00109$:
	mov	_S1CON,#0x00
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	pop	psw
	pop	(0+1)
	pop	(0+0)
	pop	(0+7)
	pop	(0+6)
	pop	(0+5)
	pop	(0+4)
	pop	(0+3)
	pop	(0+2)
	pop	dph
	pop	dpl
	pop	b
	pop	acc
	pop	bits
	reti
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_9'
;------------------------------------------------------------
;_cil_inline_tmp_2260      Allocated with name '___vector_9__cil_inline_tmp_2260_1_1'
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_9
;	-----------------------------------------
___vector_9:
	push	bits
	push	acc
	push	b
	push	dpl
	push	dph
	push	(0+2)
	push	(0+3)
	push	(0+4)
	push	(0+5)
	push	(0+6)
	push	(0+7)
	push	(0+0)
	push	(0+1)
	push	psw
	mov	psw,#0x00
	mov	c,_EA
	clr	a
	rlc	a
	mov	r2,a
	clr	_EA
	mov	r3,_T1CTL
	mov	r4,#0x00
	mov	a,r3
	jnb	acc.4,00102$
	mov	r3,_T1CTL
	anl	ar3,#0xEF
	mov	r4,#0x00
	mov	_T1CTL,r3
00102$:
	mov	r3,_T1CCTL0
	mov	r4,#0x00
	mov	a,r3
	jnb	acc.6,00106$
	mov	r3,_T1CTL
	mov	r4,#0x00
	mov	a,r3
	jnb	acc.5,00106$
	mov	r3,_T1CTL
	anl	ar3,#0xDF
	mov	_T1CTL,r3
	mov	dpl,#0x0A
	push	ar2
	lcall	_SchedulerBasicP__TaskBasic__postTask
	pop	ar2
00106$:
	mov	a,r2
	add	a,#0xff
	mov	_EA,c
	pop	psw
	pop	(0+1)
	pop	(0+0)
	pop	(0+7)
	pop	(0+6)
	pop	(0+5)
	pop	(0+4)
	pop	(0+3)
	pop	(0+2)
	pop	dph
	pop	dpl
	pop	b
	pop	acc
	pop	bits
	reti
;------------------------------------------------------------
;Allocation info for local variables in function '__vector_11'
;------------------------------------------------------------
;------------------------------------------------------------
;	-----------------------------------------
;	 function __vector_11
;	-----------------------------------------
___vector_11:
	push	bits
	push	acc
	push	b
	push	dpl
	push	dph
	push	(0+2)
	push	(0+3)
	push	(0+4)
	push	(0+5)
	push	(0+6)
	push	(0+7)
	push	(0+0)
	push	(0+1)
	push	psw
	mov	psw,#0x00
	mov	r2,_T3CCTL0
	mov	r3,#0x00
	mov	a,r2
	jnb	acc.2,00104$
	jbc	_T3CH0IF,00110$
	sjmp	00104$
00110$:
	clr	_T3IE
	mov	r2,_T3CTL
	anl	ar2,#0xEF
	mov	_T3CTL,r2
	mov	dpl,#0x0C
	lcall	_SchedulerBasicP__TaskBasic__postTask
00104$:
	pop	psw
	pop	(0+1)
	pop	(0+0)
	pop	(0+7)
	pop	(0+6)
	pop	(0+5)
	pop	(0+4)
	pop	(0+3)
	pop	(0+2)
	pop	dph
	pop	dpl
	pop	b
	pop	acc
	pop	bits
	reti
	.area CSEG    (CODE)
	.area CONST   (CODE)
__str_0:
	.ascii "Recv 14443A ID: ["
	.db 0x00
__str_1:
	.ascii "%X "
	.db 0x00
__str_2:
	.ascii "]"
	.db 0x0D
	.db 0x0A
	.db 0x00
__str_3:
	.ascii "14443A GetID Error: %d"
	.db 0x0D
	.db 0x0A
	.db 0x00
__str_4:
	.ascii "Recv 15693 ID: ["
	.db 0x00
__str_5:
	.ascii "15693 GetID Error: %d"
	.db 0x0D
	.db 0x0A
	.db 0x00
__str_6:
	.ascii "Read _data from 15693: Data["
	.db 0x00
__str_7:
	.ascii "Recv RData 15693 Error: %d"
	.db 0x0D
	.db 0x0A
	.db 0x00
__str_8:
	.ascii "Write _data to 15693 SUCCESS!!!"
	.db 0x0D
	.db 0x0A
	.db 0x00
__str_9:
	.ascii "Write _data to 15693 Error: %d"
	.db 0x0D
	.db 0x0A
	.db 0x00
	.area XINIT   (CODE)
__xinit__TOS_NODE_ID:
	.byte #0x01,#0x00
__xinit__testRFIDwithUSNM__recv_num:
	.db #0x00
__xinit__testRFIDwithUSNM__start_flag:
	.db #0x00
__xinit__RFID_ControlM__state:
	.db #0x00
__xinit__RFID_ControlM__buff_start:
	.byte #0x00,#0x00
__xinit__RFID_ControlM__buff_end:
	.byte #0x00,#0x00
__xinit__RFID_ControlM__StartComm14443:
	.db #0x02
	.db #0x07
	.db #0xF1
	.db #0x33
	.db #0x48
	.db #0x80
	.db #0x02
	.db #0x0F
	.db #0x03
__xinit__RFID_ControlM__GetID14443:
	.db #0x02
	.db #0x03
	.db #0x6B
	.db #0x68
	.db #0x03
__xinit__RFID_ControlM__StartComm15693:
	.db #0x02
	.db #0x07
	.db #0xF1
	.db #0x33
	.db #0xEB
	.db #0x80
	.db #0x02
	.db #0xAC
	.db #0x03
__xinit__RFID_ControlM__GetID15693:
	.db #0x02
	.db #0x09
	.db #0x81
	.db #0x08
	.db #0x26
	.db #0x01
	.db #0x00
	.db #0xF6
	.db #0x0A
	.db #0x5B
	.db #0x03
__xinit__RFID_ControlM__ReadData15693:
	.db #0x02
	.db #0x0A
	.db #0x88
	.db #0x38
	.db #0x02
	.db #0x23
	.db #0x00
	.db #0x00
	.db #0xF7
	.db #0x29
	.db #0x45
	.db #0x03
__xinit__RFID_ControlM__WriteData15693:
	.db #0x02
	.db #0x0F
	.db #0x90
	.db #0x18
	.db #0x00
	.db #0x11
	.db #0x02
	.db #0x21
	.db #0x00
	.db #0x10
	.db #0x11
	.db #0x11
	.db #0x11
	.db #0x29
	.db #0xAB
	.db #0x36
	.db #0x03
__xinit__RFID_ControlM__SetMemoryAsscess:
	.db #0x02
	.db #0x08
	.db #0xF2
	.db #0x08
	.db #0x33
	.db #0xEB
	.db #0x80
	.db #0x02
	.db #0xA8
	.db #0x03
__xinit__RFID_ControlM__RFID_CardType:
	.db #0x00
__xinit__RFID_ControlM__UID15693Index:
	.db #0x00
__xinit__SCSuartDBGM__state:
	.db #0x00
__xinit__SCSuartDBGM__buff_start:
	.byte #0x00,#0x00
__xinit__SCSuartDBGM__buff_end:
	.byte #0x00,#0x00
__xinit__AMQueueImplP__0__current:
	.db #0xFF
	.area CABS    (ABS,CODE)
