#define nx_struct struct
#define nx_union union
#define dbg(mode, format, ...) ((void)0)
#define dbg_clear(mode, format, ...) ((void)0)
#define dbg_active(mode) 0
# 47 "/opt/tinyos-2.x/tos/chips/mcs51/keil_stdint.h"
typedef signed char int8_t;
typedef short int16_t;



typedef long int32_t;


typedef long long int int64_t;




typedef unsigned char uint8_t;
typedef unsigned short uint16_t;



typedef unsigned long uint32_t;


typedef unsigned long long int uint64_t;
# 43 "/opt/tinyos-2.x/tos/chips/mcs51/stdint.h"
typedef signed char int_least8_t;
typedef short int int_least16_t;
typedef long int_least32_t;









typedef unsigned char uint_least8_t;
typedef unsigned short uint_least16_t;
typedef unsigned long uint_least32_t;
#line 71
typedef signed char int_fast8_t;





typedef int int_fast16_t;
typedef int int_fast32_t;





typedef unsigned char uint_fast8_t;





typedef unsigned int uint_fast16_t;
typedef unsigned int uint_fast32_t;
# 106 "/opt/tinyos-2.x/tos/chips/mcs51/stdint.h" 3
typedef int intptr_t;


typedef unsigned int uintptr_t;









typedef long long int intmax_t;

typedef unsigned long long int uintmax_t;
# 231 "/usr/include/inttypes.h"
#line 228
typedef struct __nesc_unnamed4242 {
  intmax_t quot;
  intmax_t rem;
} imaxdiv_t;
# 385 "/usr/lib/ncc/nesc_nx.h"
typedef struct { char data[1]; } __attribute__((packed)) nx_int8_t;typedef int8_t __nesc_nxbase_nx_int8_t  ;
typedef struct { char data[2]; } __attribute__((packed)) nx_int16_t;typedef int16_t __nesc_nxbase_nx_int16_t  ;
typedef struct { char data[4]; } __attribute__((packed)) nx_int32_t;typedef int32_t __nesc_nxbase_nx_int32_t  ;
typedef struct { char data[8]; } __attribute__((packed)) nx_int64_t;typedef int64_t __nesc_nxbase_nx_int64_t  ;
typedef struct { char data[1]; } __attribute__((packed)) nx_uint8_t;typedef uint8_t __nesc_nxbase_nx_uint8_t  ;
typedef struct { char data[2]; } __attribute__((packed)) nx_uint16_t;typedef uint16_t __nesc_nxbase_nx_uint16_t  ;
typedef struct { char data[4]; } __attribute__((packed)) nx_uint32_t;typedef uint32_t __nesc_nxbase_nx_uint32_t  ;
typedef struct { char data[8]; } __attribute__((packed)) nx_uint64_t;typedef uint64_t __nesc_nxbase_nx_uint64_t  ;


typedef struct { char data[1]; } __attribute__((packed)) nxle_int8_t;typedef int8_t __nesc_nxbase_nxle_int8_t  ;
typedef struct { char data[2]; } __attribute__((packed)) nxle_int16_t;typedef int16_t __nesc_nxbase_nxle_int16_t  ;
typedef struct { char data[4]; } __attribute__((packed)) nxle_int32_t;typedef int32_t __nesc_nxbase_nxle_int32_t  ;
typedef struct { char data[8]; } __attribute__((packed)) nxle_int64_t;typedef int64_t __nesc_nxbase_nxle_int64_t  ;
typedef struct { char data[1]; } __attribute__((packed)) nxle_uint8_t;typedef uint8_t __nesc_nxbase_nxle_uint8_t  ;
typedef struct { char data[2]; } __attribute__((packed)) nxle_uint16_t;typedef uint16_t __nesc_nxbase_nxle_uint16_t  ;
typedef struct { char data[4]; } __attribute__((packed)) nxle_uint32_t;typedef uint32_t __nesc_nxbase_nxle_uint32_t  ;
typedef struct { char data[8]; } __attribute__((packed)) nxle_uint64_t;typedef uint64_t __nesc_nxbase_nxle_uint64_t  ;
# 213 "/usr/lib/gcc/i686-pc-cygwin/3.4.4/include/stddef.h" 3
typedef unsigned int size_t;
# 44 "/usr/lib/gcc/i686-pc-cygwin/3.4.4/include/stdarg.h" 3
typedef __builtin_va_list __gnuc_va_list;
# 14 "/usr/include/sys/lock.h"
typedef void *_LOCK_T;
# 14 "/usr/include/sys/_types.h"
typedef long _off_t;
__extension__ 
#line 15
typedef long long _off64_t;


typedef int _ssize_t;
# 354 "/usr/lib/gcc/i686-pc-cygwin/3.4.4/include/stddef.h" 3
typedef unsigned int wint_t;
# 35 "/usr/include/sys/_types.h"
#line 27
typedef struct __nesc_unnamed4243 {

  int __count;
  union __nesc_unnamed4244 {

    wint_t __wch;
    unsigned char __wchb[4];
  } __value;
} _mbstate_t;

typedef _LOCK_T _flock_t;


typedef void *_iconv_t;
# 19 "/usr/include/sys/reent.h"
typedef unsigned long __ULong;
# 35 "/usr/include/sys/reent.h" 3
struct _reent;






struct _Bigint {

  struct _Bigint *_next;
  int _k, _maxwds, _sign, _wds;
  __ULong _x[1];
};


struct __tm {

  int __tm_sec;
  int __tm_min;
  int __tm_hour;
  int __tm_mday;
  int __tm_mon;
  int __tm_year;
  int __tm_wday;
  int __tm_yday;
  int __tm_isdst;
};







struct _on_exit_args {
  void *_fnargs[32];
  void *_dso_handle[32];

  __ULong _fntypes;


  __ULong _is_cxa;
};









struct _atexit {
  struct _atexit *_next;
  int _ind;

  void (*_fns[32])(void );
  struct _on_exit_args _on_exit_args;
};









struct __sbuf {
  unsigned char *_base;
  int _size;
};






typedef long _fpos_t;



typedef _off64_t _fpos64_t;
#line 168
struct __sFILE {
  unsigned char *_p;
  int _r;
  int _w;
  short _flags;
  short _file;
  struct __sbuf _bf;
  int _lbfsize;






  void *_cookie;

  _ssize_t __attribute((__cdecl__)) (*_read)(struct _reent *, void *, char *, int );

  _ssize_t __attribute((__cdecl__)) (*_write)(struct _reent *, void *, const char *, int );

  _fpos_t __attribute((__cdecl__)) (*_seek)(struct _reent *, void *, _fpos_t , int );
  int __attribute((__cdecl__)) (*_close)(struct _reent *, void *);


  struct __sbuf _ub;
  unsigned char *_up;
  int _ur;


  unsigned char _ubuf[3];
  unsigned char _nbuf[1];


  struct __sbuf _lb;


  int _blksize;
  int _offset;


  struct _reent *_data;



  _flock_t _lock;
};



struct __sFILE64 {
  unsigned char *_p;
  int _r;
  int _w;
  short _flags;
  short _file;
  struct __sbuf _bf;
  int _lbfsize;

  struct _reent *_data;


  void *_cookie;

  _ssize_t __attribute((__cdecl__)) (*_read)(struct _reent *, void *, char *, int );

  _ssize_t __attribute((__cdecl__)) (*_write)(struct _reent *, void *, const char *, int );

  _fpos_t __attribute((__cdecl__)) (*_seek)(struct _reent *, void *, _fpos_t , int );
  int __attribute((__cdecl__)) (*_close)(struct _reent *, void *);


  struct __sbuf _ub;
  unsigned char *_up;
  int _ur;


  unsigned char _ubuf[3];
  unsigned char _nbuf[1];


  struct __sbuf _lb;


  int _blksize;
  int _flags2;

  _off64_t _offset;
  _fpos64_t __attribute((__cdecl__)) (*_seek64)(struct _reent *, void *, _fpos64_t , int );


  _flock_t _lock;
};

typedef struct __sFILE64 __FILE;




struct _glue {

  struct _glue *_next;
  int _niobs;
  __FILE *_iobs;
};
#line 294
struct _rand48 {
  unsigned short _seed[3];
  unsigned short _mult[3];
  unsigned short _add;
};
#line 569
struct _reent {

  int _errno;




  __FILE *_stdin, *_stdout, *_stderr;

  int _inc;
  char _emergency[25];

  int _current_category;
  const char *_current_locale;

  int __sdidinit;

  void __attribute((__cdecl__)) (*__cleanup)(struct _reent *);


  struct _Bigint *_result;
  int _result_k;
  struct _Bigint *_p5s;
  struct _Bigint **_freelist;


  int _cvtlen;
  char *_cvtbuf;

  union __nesc_unnamed4245 {

    struct __nesc_unnamed4246 {

      unsigned int _unused_rand;
      char *_strtok_last;
      char _asctime_buf[26];
      struct __tm _localtime_buf;
      int _gamma_signgam;
      __extension__ unsigned long long _rand_next;
      struct _rand48 _r48;
      _mbstate_t _mblen_state;
      _mbstate_t _mbtowc_state;
      _mbstate_t _wctomb_state;
      char _l64a_buf[8];
      char _signal_buf[24];
      int _getdate_err;
      _mbstate_t _mbrlen_state;
      _mbstate_t _mbrtowc_state;
      _mbstate_t _mbsrtowcs_state;
      _mbstate_t _wcrtomb_state;
      _mbstate_t _wcsrtombs_state;
    } _reent;



    struct __nesc_unnamed4247 {


      unsigned char *_nextf[30];
      unsigned int _nmalloc[30];
    } _unused;
  } _new;


  struct _atexit *_atexit;
  struct _atexit _atexit0;


  void (**_sig_func)(int );




  struct _glue __sglue;
  __FILE __sf[3];
};
#line 803
struct _reent;
struct _reent;









struct _reent;
# 48 "/opt/tinyos-2.x/tos/platforms/cc2431/stdio.h"
typedef _off_t off_t;
typedef _ssize_t ssize_t;



typedef __FILE FILE;



typedef _fpos64_t fpos_t;
#line 220
int __attribute((__cdecl__)) sprintf(char *, const char *, ...);
# 10 "/opt/tinyos-2.x/tos/chips/mcs51/string.h"
extern int strlen(char *);
extern void *memcpy(void *s1, void *s2, int n);
# 325 "/usr/lib/gcc/i686-pc-cygwin/3.4.4/include/stddef.h" 3
typedef short unsigned int wchar_t;
# 32 "/usr/include/stdlib.h"
#line 28
typedef struct __nesc_unnamed4248 {

  int quot;
  int rem;
} div_t;





#line 34
typedef struct __nesc_unnamed4249 {

  long quot;
  long rem;
} ldiv_t;






#line 41
typedef struct __nesc_unnamed4250 {

  long long int quot;
  long long int rem;
} lldiv_t;
# 151 "/usr/lib/gcc/i686-pc-cygwin/3.4.4/include/stddef.h" 3
typedef int ptrdiff_t;
# 27 "/opt/tinyos-2.x/tos/platforms/cc2431/tos.h"
typedef uint8_t bool  ;
enum __nesc_unnamed4251 {
#line 28
  FALSE = 0, TRUE = 1
};









typedef nx_int8_t nx_bool;
uint16_t TOS_NODE_ID = 1;





struct __nesc_attr_atmostonce {
};
#line 47
struct __nesc_attr_atleastonce {
};
#line 48
struct __nesc_attr_exactlyonce {
};
# 18 "/opt/tinyos-2.x/tos/platforms/cc2431/platform.h"
static inline unsigned short nx_16_t_change(unsigned short cvalue);
# 34 "/opt/tinyos-2.x/tos/types/TinyError.h"
enum __nesc_unnamed4252 {
  SUCCESS = 0, 
  FAIL = 1, 
  ESIZE = 2, 
  ECANCEL = 3, 
  EOFF = 4, 
  EBUSY = 5, 
  EINVAL = 6, 
  ERETRY = 7, 
  ERESERVE = 8
};

typedef uint8_t error_t  ;

static inline error_t ecombine(error_t r1, error_t r2);
# 210 "/opt/tinyos-2.x/tos/chips/mcs51/io8051.h"
 uint8_t volatile EA __attribute((sbitAT0xAF)) ;
#line 232
 uint8_t volatile P0_7 __attribute((sbitAT0x87)) ;
#line 245
 uint8_t volatile P1_0 __attribute((sbitAT0x90)) ;
 uint8_t volatile P1_1 __attribute((sbitAT0x91)) ;
 uint8_t volatile P1_2 __attribute((sbitAT0x92)) ;
 uint8_t volatile P1_3 __attribute((sbitAT0x93)) ;
 uint8_t volatile P1_4 __attribute((sbitAT0x94)) ;
# 67 "/opt/tinyos-2.x/tos//chips/cc2430/ioCC2430.h"
enum __nesc_unnamed4253 {
  CC2430_IEN0_EA = 0x7, 
  CC2430_IEN0_STIE = 0x5, 
  CC2430_IEN0_ENCIE = 0x4, 
  CC2430_IEN0_URX1IE = 0x3, 
  CC2430_IEN0_URX0IE = 0x2, 
  CC2430_IEN0_ADCIE = 0x1, 
  CC2430_IEN0_RFERRIE = 0x0
};





enum __nesc_unnamed4254 {
  CC2430_IEN1_P0IE = 0x5, 
  CC2430_IEN1_T4IE = 0x4, 
  CC2430_IEN1_T3IE = 0x3, 
  CC2430_IEN1_T2IE = 0x2, 
  CC2430_IEN1_T1IE = 0x1, 
  CC2430_IEN1_DMAIE = 0x0
};





enum __nesc_unnamed4255 {
  CC2430_IEN2_WDTIE = 0x5, 
  CC2430_IEN2_P1IE = 0x4, 
  CC2430_IEN2_UTX1IE = 0x3, 
  CC2430_IEN2_UTX0IE = 0x2, 
  CC2430_IEN2_P2IE = 0x1, 
  CC2430_IEN2_RFIE = 0x0
};





enum __nesc_unnamed4256 {
  CC2430_IRCON_STIF = 0x7, 
  CC2430_IRCON_P0IF = 0x5, 
  CC2430_IRCON_T4IF = 0x4, 
  CC2430_IRCON_T3IF = 0x3, 
  CC2430_IRCON_T2IF = 0x2, 
  CC2430_IRCON_T1IF = 0x1, 
  CC2430_IRCON_DMAIF = 0x0
};





enum __nesc_unnamed4257 {
  CC2430_IRCON2_WDTIF = 0x4, 
  CC2430_IRCON2_P1IF = 0x3, 
  CC2430_IRCON2_UTX1IF = 0x2, 
  CC2430_IRCON2_UTX0IF = 0x1, 
  CC2430_IRCON2_P2IF = 0x0
};





enum __nesc_unnamed4258 {
  CC2430_RFIM_RREG_PD = 0x7, 
  CC2430_RFIM_TXDONE = 0x6, 
  CC2430_RFIM_FIFOP = 0x5, 
  CC2430_RFIM_SFD = 0x4, 
  CC2430_RFIM_CCA = 0x3, 
  CC2430_RFIM_CSP_WT = 0x2, 
  CC2430_RFIM_CSP_STOP = 0x1, 
  CC2430_RFIM_CSP_INT = 0x0
};





enum __nesc_unnamed4259 {
  CC2430_RFIF_RREG_ON = 0x7, 
  CC2430_RFIF_TXDONE = 0x6, 
  CC2430_RFIF_FIFOP = 0x5, 
  CC2430_RFIF_SFD = 0x4, 
  CC2430_RFIF_CCA = 0x3, 
  CC2430_RFIF_CSP_WT = 0x2, 
  CC2430_RFIF_CSP_STOP = 0x1, 
  CC2430_RFIF_CSP_INT = 0x0
};






enum __nesc_unnamed4260 {
  CC2430_PICTL_PADSC = 0x6, 
  CC2430_PICTL_P2IEN = 0x5, 
  CC2430_PICTL_P0IENH = 0x4, 
  CC2430_PICTL_P0IENL = 0x3, 
  CC2430_PICTL_P2ICON = 0x2, 
  CC2430_PICTL_P1ICON = 0x1, 
  CC2430_PICTL_P0ICON = 0x0
};
#line 196
 uint8_t volatile U0CSR __attribute((sfrAT0x86)) ;


 uint8_t volatile P0IFG __attribute((sfrAT0x89)) ;
 uint8_t volatile P1IFG __attribute((sfrAT0x8A)) ;
 uint8_t volatile P2IFG __attribute((sfrAT0x8B)) ;





 uint8_t volatile URX1IF __attribute((sbitAT0x8F)) ;



 uint8_t volatile URX0IF __attribute((sbitAT0x8B)) ;

 uint8_t volatile RFERRIF __attribute((sbitAT0x89)) ;




 uint8_t volatile RFIM __attribute((sfrAT0x91)) ;









 uint8_t volatile IEN2 __attribute((sfrAT0x9A)) ;
 uint8_t volatile S1CON __attribute((sfrAT0x9B)) ;
#line 245
 uint8_t volatile RFERRIE __attribute((sbitAT0xA8)) ;

 uint8_t volatile URX0IE __attribute((sbitAT0xAA)) ;
 uint8_t volatile URX1IE __attribute((sbitAT0xAB)) ;
#line 266
 uint8_t volatile T3IE __attribute((sbitAT0xBB)) ;

 uint8_t volatile T1IE __attribute((sbitAT0xB9)) ;





 uint8_t volatile ADCCON1 __attribute((sfrAT0xB4)) ;
 uint8_t volatile ADCCON2 __attribute((sfrAT0xB5)) ;




 uint8_t volatile ADCL __attribute((sfrAT0xBA)) ;
 uint8_t volatile ADCH __attribute((sfrAT0xBB)) ;


 uint8_t volatile SLEEP __attribute((sfrAT0xBE)) ;


 uint8_t volatile U0BUF __attribute((sfrAT0xC1)) ;
 uint8_t volatile U0BAUD __attribute((sfrAT0xC2)) ;

 uint8_t volatile U0UCR __attribute((sfrAT0xC4)) ;
 uint8_t volatile U0GCR __attribute((sfrAT0xC5)) ;
 uint8_t volatile CLKCON __attribute((sfrAT0xC6)) ;




 uint8_t volatile T3CNT __attribute((sfrAT0xCA)) ;
 uint8_t volatile T3CTL __attribute((sfrAT0xCB)) ;
 uint8_t volatile T3CCTL0 __attribute((sfrAT0xCC)) ;
 uint8_t volatile T3CC0 __attribute((sfrAT0xCD)) ;
 uint8_t volatile T3CCTL1 __attribute((sfrAT0xCE)) ;
 uint8_t volatile T3CC1 __attribute((sfrAT0xCF)) ;



 uint8_t volatile TIMIF __attribute((sfrAT0xD8)) ;







 uint8_t volatile T3CH0IF __attribute((sbitAT0xD9)) ;


 uint8_t volatile RFD __attribute((sfrAT0xD9)) ;

 uint8_t volatile T1CC0L __attribute((sfrAT0xDA)) ;
 uint8_t volatile T1CC0H __attribute((sfrAT0xDB)) ;
#line 336
 uint8_t volatile RFST __attribute((sfrAT0xE1)) ;

 uint8_t volatile T1CNTL __attribute((sfrAT0xE2)) ;
 uint8_t volatile T1CNTH __attribute((sfrAT0xE3)) ;
 uint8_t volatile T1CTL __attribute((sfrAT0xE4)) ;
 uint8_t volatile T1CCTL0 __attribute((sfrAT0xE5)) ;
 uint8_t volatile T1CCTL1 __attribute((sfrAT0xE6)) ;
 uint8_t volatile T1CCTL2 __attribute((sfrAT0xE7)) ;




 uint8_t volatile P0IF __attribute((sbitAT0xC5)) ;

 uint8_t volatile T3IF __attribute((sbitAT0xC3)) ;









 uint8_t volatile P1IF __attribute((sbitAT0xEB)) ;
 uint8_t volatile UTX1IF __attribute((sbitAT0xEA)) ;
 uint8_t volatile UTX0IF __attribute((sbitAT0xE9)) ;
 uint8_t volatile P2IF __attribute((sbitAT0xE8)) ;


 uint8_t volatile RFIF __attribute((sfrAT0xE9)) ;








 uint8_t volatile PERCFG __attribute((sfrAT0xF1)) ;
 uint8_t volatile ADCCFG __attribute((sfrAT0xF2)) ;


 uint8_t volatile U1CSR __attribute((sfrAT0xF8)) ;
 uint8_t volatile U1DBUF __attribute((sfrAT0xF9)) ;
 uint8_t volatile U1BAUD __attribute((sfrAT0xFA)) ;
 uint8_t volatile U1UCR __attribute((sfrAT0xFB)) ;
 uint8_t volatile U1GCR __attribute((sfrAT0xFC)) ;

 uint8_t volatile P0_DIR __attribute((sfrAT0xFD)) ;
 uint8_t volatile P1_DIR __attribute((sfrAT0xFE)) ;



 uint8_t volatile P0SEL __attribute((sfrAT0xF3)) ;


 uint8_t volatile P1SEL __attribute((sfrAT0xF4)) ;
#line 427
typedef uint16_t uint16_t_xdata;
typedef uint8_t uint8_t_xdata;

typedef uint16_t uint16_t_code;
typedef uint8_t uint8_t_code;
#line 516
enum __nesc_unnamed4261 {
  CC2430_RFPWR_ADI_RADIO_PD = 0x4, 
  CC2430_RFPWR_RREG_RADIO_PD = 0x3, 
  CC2430_RFPWR_RREG_DELAY = 0x0, 
  CC2430_RFPWR_RREG_DELAY_MASK = 0x7
};

enum __nesc_unnamed4262 {
  CC2430_RREG_DELAY_0 = 0x0, 
  CC2430_RREG_DELAY_31 = 0x1, 
  CC2430_RREG_DELAY_63 = 0x2, 
  CC2430_RREG_DELAY_125 = 0x3, 
  CC2430_RREG_DELAY_250 = 0x4, 
  CC2430_RREG_DELAY_500 = 0x5, 
  CC2430_RREG_DELAY_1000 = 0x6, 
  CC2430_RREG_DELAY_2000 = 0x7
};

enum __nesc_unnamed4263 {
  CC2430_MDMCTRL0L_AUTOCRC = 0x5, 
  CC2430_MDMCTRL0L_AUTOACK = 0x4
};

enum __nesc_unnamed4264 {
  CC2430_MDMCTRL0H_FRAME_FILT = 0x6, 
  CC2430_MDMCTRL0H_RESERVED_FRAME_MODE = 0x5, 
  CC2430_MDMCTRL0H_PAN_COORDINATOR = 0x4, 
  CC2430_MDMCTRL0H_ADDR_DECODE = 0x3, 
  CC2430_MDMCTRL0H_CCA_HYST = 0x0
};

enum __nesc_unnamed4265 {
  CC2430_RFSTATUS_TX_ACTIVE = 0x4, 
  CC2430_RFSTATUS_FIFO = 0x3, 
  CC2430_RFSTATUS_FIFOP = 0x2, 
  CC2430_RFSTATUS_SFD = 0x1, 
  CC2430_RFSTATUS_CCA = 0x0
};
# 101 "/opt/tinyos-2.x/tos/chips/mcs51/mcs51hardware.h"
typedef uint8_t __nesc_atomic_t;

static __inline void __nesc_disable_interrupt(void);



static __inline void __nesc_enable_interrupt(void);




__inline __nesc_atomic_t __nesc_atomic_start(void )  ;






__inline void __nesc_atomic_end(__nesc_atomic_t oldSreg)  ;
# 71 "/opt/tinyos-2.x/tos//chips/cc2430/timer/CC2430Timer.h"
enum __nesc_unnamed4266 {
  CC2430_SLEEP_OSC32K_CALDIS = 7, 
  CC2430_SLEEP_XOSC_STB = 6, 
  CC2430_SLEEP_HFRC_STB = 5, 
  CC2430_SLEEP_DIV = 3, 
  CC2430_SLEEP_OSC_PD = 2, 
  CC2430_SLEEP_MODE = 0, 
  CC2430_SLEEP_MODE_MASK = 3
};

enum __nesc_unnamed4267 {
  CC2430_SLEEP_POWERMODE_0 = 0, 
  CC2430_SLEEP_POWERMODE_1 = 1, 
  CC2430_SLEEP_POWERMODE_2 = 2, 
  CC2430_SLEEP_POWERMODE_3 = 3
};

enum __nesc_unnamed4268 {
  CC2430_CLKCON_OSC32K = 7, 
  CC2430_CLKCON_OSC = 6, 
  CC2430_CLKCON_TICKSPD = 3, 
  CC2430_CLKCON_CLKSPD = 0, 
  CC2430_CLKCON_TICKSPD_MASK = 0x38
};




enum cc2430_tick_spd_t {
  CC2430_TICKF_DIV_1 = 0x0 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_2 = 0x1 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_4 = 0x2 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_8 = 0x3 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_16 = 0x4 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_32 = 0x5 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_64 = 0x6 << CC2430_CLKCON_TICKSPD, 
  CC2430_TICKF_DIV_128 = 0x7 << CC2430_CLKCON_TICKSPD
};










enum __nesc_unnamed4269 {
  CC2430_T1CTL_CH2IF = 0x7, 
  CC2430_T1CTL_CH1IF = 0x6, 
  CC2430_T1CTL_CH0IF = 0x5, 
  CC2430_T1CTL_OVFIF = 0x4, 
  CC2430_T1CTL_DIV = 0x2, 
  CC2430_T1CTL_MODE = 0x0, 
  CC2430_T1CTL_MODE_MASK = 0x3, 
  CC2430_T1CTL_DIV_MASK = 0xc, 
  CC2430_T1CTL_IF_MASK = 0xf0
};






enum cc2430_timer1_mode_t {
  CC2430_TIMER1_MODE_OFF = 0x0 << CC2430_T1CTL_MODE, 
  CC2430_TIMER1_MODE_FREE = 0x1 << CC2430_T1CTL_MODE, 
  CC2430_TIMER1_MODE_MODULO = 0x2 << CC2430_T1CTL_MODE, 
  CC2430_TIMER1_MODE_UPDOWN = 0x3 << CC2430_T1CTL_MODE
};






enum cc2430_timer1_if_t {
  CC2430_T1_CH2IF = (unsigned char )(1 << CC2430_T1CTL_CH2IF), 
  CC2430_T1_CH1IF = (unsigned char )(1 << CC2430_T1CTL_CH1IF), 
  CC2430_T1_CH0IF = (unsigned char )(1 << CC2430_T1CTL_CH0IF), 
  CC2430_T1_OVFIF = (unsigned char )(1 << CC2430_T1CTL_OVFIF)
};





enum cc2430_timer1_prescaler_t {
  CC2430_TIMER1_DIV_1 = 0x0 << CC2430_T1CTL_DIV, 
  CC2430_TIMER1_DIV_8 = 0x1 << CC2430_T1CTL_DIV, 
  CC2430_TIMER1_DIV_32 = 0x2 << CC2430_T1CTL_DIV, 
  CC2430_TIMER1_DIV_128 = 0x3 << CC2430_T1CTL_DIV
};





enum __nesc_unnamed4270 {
  CC2430_T1CCTLx_CPSEL = 0x7, 
  CC2430_T1CCTLx_IM = 0x6, 
  CC2430_T1CCTLx_CMP = 0x3, 
  CC2430_T1CCTLx_MODE = 0x2, 
  CC2430_T1CCTLx_CAP = 0x0
};










enum cc2430_timerMAC_mode_t {
  CC2430_TIMERMAC_MODE_IDLE = 0x0, 
  CC2430_TIMERMAC_MODE_RUN = 0x1
};





enum cc2430_timerMAC_T2CNF_t {
  CC2430_T2CNF_CMPIF = 0x7, 
  CC2430_T2CNF_PERIF = 0x6, 
  CC2430_T2CNF_OFCMPIF = 0x5, 
  CC2430_T2CNF_CMSEL = 0x3, 
  CC2430_T2CNF_SYNC = 0x1, 
  CC2430_T2CNF_RUN = 0x0
};






enum cc2430_timerMAC_T2PEROF2_t {
  CC2430_T2PEROF2_CMPIM = 0x7, 
  CC2430_T2PEROF2_PERIM = 0x6, 
  CC2430_T2PEROF2_OFCMPIM = 0x5
};

enum cc2430_timerMAC_if_t {
  CC2430_TMAC_CMPIF = (unsigned char )(1 << CC2430_T2CNF_CMPIF), 
  CC2430_TMAC_PERIF = (unsigned char )(1 << CC2430_T2CNF_PERIF), 
  CC2430_TMAC_OFCMPIF = (unsigned char )(1 << CC2430_T2CNF_OFCMPIF)
};

enum cc2430_timerMAC_interval_t {
  CC2430_TIMERWDT_32768 = 0, 
  CC2430_TIMERWDT_8192 = 1, 
  CC2430_TIMERWDT_512 = 2, 
  CC2430_TIMERWDT_64 = 3
};
#line 240
enum __nesc_unnamed4271 {
  CC2430_TIMIF_OVFIM = 0x6
};

enum cc2430_timer34_if_t {
  CC2430_TIMIF_T4CH1IF = 0x5, 
  CC2430_TIMIF_T4CH0IF = 0x4, 
  CC2430_TIMIF_T4OVFIF = 0x3, 
  CC2430_TIMIF_T3CH1IF = 0x2, 
  CC2430_TIMIF_T3CH0IF = 0x1, 
  CC2430_TIMIF_T3OVFIF = 0x0
};






enum cc2430_timer3_4_mode_t {
  CC2430_TIMER3_4_MODE_FREE = 0x0, 
  CC2430_TIMER3_4_MODE_DOWN = 0x1, 
  CC2430_TIMER3_4_MODE_MODULO = 0x2, 
  CC2430_TIMER3_4_MODE_UPDOWN = 0x3
};





enum __nesc_unnamed4272 {
  CC2430_T34CTL_DIV = 0x5, 
  CC2430_T34CTL_START = 0x4, 
  CC2430_T34CTL_OVFIM = 0x3, 
  CC2430_T34CTL_WDTIF = 0x3, 
  CC2430_T34CTL_CLR = 0x2, 
  CC2430_T34CTL_MODE = 0x0, 
  CC2430_T34CTL_MODE_MASK = 0x3, 
  CC2430_T34CTL_DIV_MASK = 0xe0
};





enum cc2430_timer3_4_prescaler_t {
  CC2430_TIMER3_4_DIV_1 = 0x0 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_2 = 0x1 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_4 = 0x2 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_8 = 0x3 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_16 = 0x4 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_32 = 0x5 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_64 = 0x6 << CC2430_T34CTL_DIV, 
  CC2430_TIMER3_4_DIV_128 = 0x7 << CC2430_T34CTL_DIV
};










enum __nesc_unnamed4273 {
  CC2430_WDCTL_CLR = 0x4, 
  CC2430_WDCTL_EN = 0x3, 
  CC2430_WDCTL_MODE = 0x2, 
  CC2430_WDCTL_INT = 0x0, 
  CC2430_WDCTL_INT_MASK = 0x3
};

enum cc2430_timerWDT_mode_t {
  CC2430_TIMERWDT_MODE_WDT = 0x0 << CC2430_WDCTL_MODE, 
  CC2430_TIMERWDT_MODE_TIMER = 0x1 << CC2430_WDCTL_MODE
};
# 57 "Adhoc_APP.h"
#line 53
typedef struct __nesc_unnamed4274 {
  uint16_t App_Seq;
  uint16_t Sender_Addr;
  uint16_t App_Data[6];
} Adhoc_APP_Msg;









#line 61
typedef struct __nesc_unnamed4275 {
  uint8_t comm;
  uint8_t block;
  uint8_t reserved1;
  uint8_t reserved2;
  uint8_t wbuff[4];
} RFID_COMM_MSG;






#line 69
typedef struct __nesc_unnamed4276 {
  uint16_t SendAddress;
  uint8_t RFID_CMD_Type;
  uint8_t RFID_CMD_SUCCESS_FAIL;
  uint8_t RFID_Data[10];
} RFID_DATA_MSG;

enum __nesc_unnamed4277 {
#line 76
  SERIAL_ADHOC = 10
};
#line 77
enum __nesc_unnamed4278 {
#line 77
  CMD_GetID_14443A = 1, CMD_GetID_15693 = 2, CMD_RData_15693 = 3, CMD_WData_15693 = 4
};
#line 78
enum __nesc_unnamed4279 {
#line 78
  RFID_MSG = 7
};
# 29 "/opt/tinyos-2.x/tos/lib/timer/Timer.h"
typedef struct __nesc_unnamed4280 {
} 
#line 29
TMilli;
typedef struct __nesc_unnamed4281 {
} 
#line 30
T32khz;
typedef struct __nesc_unnamed4282 {
} 
#line 31
TMicro;
# 30 "/opt/tinyos-2.x/tos/types/Leds.h"
enum __nesc_unnamed4283 {
  LEDS_LED0 = 1 << 0, 
  LEDS_LED1 = 1 << 1, 
  LEDS_LED2 = 1 << 2, 
  LEDS_LED3 = 1 << 3, 
  LEDS_LED4 = 1 << 4, 
  LEDS_LED5 = 1 << 5, 
  LEDS_LED6 = 1 << 6, 
  LEDS_LED7 = 1 << 7
};
# 25 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430.h"
#line 17
typedef struct cc2430_header_t {
  uint8_t length;
  uint16_t fcf;
  uint8_t dsn;
  uint16_t destpan;
  uint16_t dest;
  uint16_t src;
  uint8_t type;
} cc2430_header_t;



#line 27
typedef struct cc2430_footer_t {
  uint16_t crc;
} cc2430_footer_t;








#line 31
typedef struct cc2430_metadata_t {
  uint8_t tx_power;
  char rssi;
  uint8_t lqi;
  bool crc;
  bool ack;
  uint16_t time;
} cc2430_metadata_t;




#line 40
typedef struct cc2430_packet_t {
  cc2430_header_t packet;
  uint8_t data[28];
} cc2430_packet_t;
#line 87
enum ieee154_fcf_type_enums {
  IEEE154_TYPE_BEACON = 0, 
  IEEE154_TYPE_DATA = 1, 
  IEEE154_TYPE_ACK = 2, 
  IEEE154_TYPE_MAC_CMD = 3
};

enum iee154_fcf_addr_mode_enums {
  IEEE154_ADDR_NONE = 0, 
  IEEE154_ADDR_SHORT = 2, 
  IEEE154_ADDR_EXT = 3
};

enum ieee154_fcf_enums {
  IEEE154_FCF_FRAME_TYPE = 0, 
  IEEE154_FCF_SECURITY_ENABLED = 3, 
  IEEE154_FCF_FRAME_PENDING = 4, 
  IEEE154_FCF_ACK_REQ = 5, 
  IEEE154_FCF_INTRAPAN = 6, 
  IEEE154_FCF_DEST_ADDR_MODE = 10, 
  IEEE154_FCF_SRC_ADDR_MODE = 14
};
#line 121
enum __nesc_unnamed4284 {
#line 121
  RF_IDLE = 0x01, RF_TX = 0x02, RF_RX = 0x03
};
# 6 "/opt/tinyos-2.x/tos/types/AM.h"
typedef unsigned char nx_am_id_t;
typedef unsigned char nx_am_group_t;
typedef unsigned short nx_am_addr_t;

typedef uint8_t am_id_t;
typedef uint8_t am_group_t;
typedef uint16_t am_addr_t;

enum __nesc_unnamed4285 {
  AM_BROADCAST_ADDR = 0xffff
};









enum __nesc_unnamed4286 {
  TOS_AM_GROUP = 0x22, 
  TOS_AM_ADDRESS = 1
};
# 72 "/opt/tinyos-2.x/tos/platforms/cc2431/Serial.h"
typedef uint8_t uart_id_t;



enum __nesc_unnamed4287 {
  HDLC_FLAG_BYTE = 0x7e, 
  HDLC_CTLESC_BYTE = 0x7d
};



enum __nesc_unnamed4288 {
  TOS_SERIAL_ACTIVE_MESSAGE_ID = 0, 
  TOS_SERIAL_CC1000_ID = 1, 
  TOS_SERIAL_802_15_4_ID = 2, 
  TOS_SERIAL_UNKNOWN_ID = 255
};


enum __nesc_unnamed4289 {
  SERIAL_PROTO_ACK = 67, 
  SERIAL_PROTO_PACKET_ACK = 68, 
  SERIAL_PROTO_PACKET_NOACK = 69, 
  SERIAL_PROTO_PACKET_UNKNOWN = 255
};
#line 110
#line 98
typedef struct radio_stats {
  uint8_t version;
  uint8_t flags;
  uint8_t reserved;
  uint8_t platform;
  uint16_t MTU;
  uint16_t radio_crc_fail;
  uint16_t radio_queue_drops;
  uint16_t serial_crc_fail;
  uint16_t serial_tx_fail;
  uint16_t serial_short_packets;
  uint16_t serial_proto_drops;
} radio_stats_t;







#line 112
typedef struct serial_header {
  nx_am_addr_t dest;
  nx_am_addr_t src;
  unsigned char length;
  nx_am_group_t group;
  nx_am_id_t type;
} serial_header_t;




#line 120
typedef struct serial_packet {
  serial_header_t header;
  unsigned char data[];
} serial_packet_t;

static uint16_t crcByte(uint16_t crc, uint8_t b);
# 11 "/opt/tinyos-2.x/tos/platforms/cc2431/platform_message.h"
#line 8
typedef union message_header {
  cc2430_header_t cc2430;
  serial_header_t serial;
} message_header_t;



#line 13
typedef union message_footer {
  cc2430_footer_t cc2430;
} message_footer_t;



#line 17
typedef union message_metadata {
  cc2430_metadata_t cc2430;
} message_metadata_t;
# 19 "/opt/tinyos-2.x/tos/types/message.h"
#line 14
typedef struct message_t {
  unsigned char header[sizeof(message_header_t )];
  unsigned char data[28];
  unsigned char footer[sizeof(message_footer_t )];
  unsigned char metadata[sizeof(message_metadata_t )];
} message_t;
# 45 "Adhoc_Route.h"
#line 36
typedef struct __nesc_unnamed4290 {
  uint16_t FrameControl;
  uint16_t FinalDstAddr;
  uint16_t OrigiSrcAddr;
  uint8_t Sequence;
  uint8_t TTL;
  uint16_t Dst2_for_multihop;
  uint16_t Dst3_for_multihop;
  Adhoc_APP_Msg AppData;
} __attribute((packed))  Route_Msg;





#line 47
typedef struct __nesc_unnamed4291 {
  uint16_t FrameControl;
  uint16_t OrigiSrcAddr;
  uint16_t HopNum_from_Sink;
} __attribute((packed))  Hello_Frame;





#line 53
typedef struct __nesc_unnamed4292 {
  uint16_t FinalDstAddr;
  uint16_t OrigiSrcAddr;
  uint8_t Sequence;
} __attribute((packed))  Route_Table;







#line 59
typedef struct __nesc_unnamed4293 {
  uint16_t Naddr;
  uint16_t HopNum_from_Sink;
  char RSSI;
  uint8_t LQI;
  uint16_t Insert_time;
} __attribute((packed))  NeighborTable;

enum __nesc_unnamed4294 {
#line 67
  RF_FLOODING_DATA = 11, RF_GOSSIPING_DATA = 12, RF_TREE_DATA = 13, RF_HELLO_FRAME = 14
};
# 5 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/CC2430_Sensor.h"
enum __nesc_unnamed4295 {
  PhotoADCPort = 0x00, 
  UltraredADCPort = 0x01, 
  ThermoADCPort = 0x04, 
  BeatADCPort = 0x05, 
  BatteryADCPort = 0x07
};
typedef uint16_t Adhoc_APPM$Read_Humi$val_t;
typedef uint16_t Adhoc_APPM$Read_Ultrared$val_t;
typedef uint16_t Adhoc_APPM$Read_Photo$val_t;
typedef uint16_t Adhoc_APPM$Read_Temp$val_t;
typedef TMilli Adhoc_APPM$Timer$precision_tag;
enum HilTimerMilliC$__nesc_unnamed4296 {
  HilTimerMilliC$TIMER_COUNT = 5U
};
typedef TMilli /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$precision_tag;
typedef uint16_t FloodingM$SeedInit$parameter;
typedef TMilli FloodingM$Timer$precision_tag;
typedef uint16_t RandomC$SeedInit$parameter;
typedef uint16_t CC2430ActiveMessageM$SeedInit$parameter;
typedef TMicro HAL_CC2430ControlM$BusyWait$precision_tag;
typedef uint16_t HAL_CC2430ControlM$BusyWait$size_type;
typedef TMilli HAL_CC2430ControlM$TX_TimeOut$precision_tag;
typedef TMilli HAL_CC2430ControlM$ACK_TimeOut$precision_tag;
typedef TMicro BusyWaitMicroC$BusyWait$precision_tag;
typedef uint16_t BusyWaitMicroC$BusyWait$size_type;
enum AMQueueP$__nesc_unnamed4297 {
  AMQueueP$NUM_CLIENTS = 1U
};
typedef uint16_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$val_t;
typedef uint16_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$val_t;
typedef TMilli /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$precision_tag;
typedef uint16_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$val_t;
typedef int16_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$val_t;
typedef int16_t AdcP$Read$val_t;
enum /*Adhoc_APP.PhotoSensorC.AdcC*/AdcC$0$__nesc_unnamed4298 {
  AdcC$0$ID = 0U
};
typedef uint16_t /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Upper_Read$val_t;
typedef int16_t /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$ADC_Read$val_t;
enum /*Adhoc_APP.UltraredSensorC.AdcC*/AdcC$1$__nesc_unnamed4299 {
  AdcC$1$ID = 1U
};
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t PlatformP$Init$init(void);
# 31 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
static   void HplCC2430GeneralIOC$P13$toggle(void);



static   void HplCC2430GeneralIOC$P13$makeOutput(void);
#line 29
static   void HplCC2430GeneralIOC$P13$set(void);
static   void HplCC2430GeneralIOC$P13$clr(void);




static   void HplCC2430GeneralIOC$P07$makeOutput(void);
#line 30
static   void HplCC2430GeneralIOC$P07$clr(void);




static   void HplCC2430GeneralIOC$P11$makeOutput(void);
#line 29
static   void HplCC2430GeneralIOC$P11$set(void);
static   void HplCC2430GeneralIOC$P11$clr(void);




static   void HplCC2430GeneralIOC$P14$makeOutput(void);
#line 29
static   void HplCC2430GeneralIOC$P14$set(void);
static   void HplCC2430GeneralIOC$P14$clr(void);
static   void HplCC2430GeneralIOC$P12$toggle(void);



static   void HplCC2430GeneralIOC$P12$makeOutput(void);
#line 29
static   void HplCC2430GeneralIOC$P12$set(void);



static   void HplCC2430GeneralIOC$P10$makeInput(void);
#line 32
static   bool HplCC2430GeneralIOC$P10$get(void);


static   void HplCC2430GeneralIOC$P10$makeOutput(void);
#line 29
static   void HplCC2430GeneralIOC$P10$set(void);
static   void HplCC2430GeneralIOC$P10$clr(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t SchedulerBasicP$TaskBasic$postTask(
# 45 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
uint8_t arg_0x7edc3d78);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void SchedulerBasicP$TaskBasic$default$runTask(
# 45 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
uint8_t arg_0x7edc3d78);
# 46 "/opt/tinyos-2.x/tos/interfaces/Scheduler.nc"
static  void SchedulerBasicP$Scheduler$init(void);
#line 61
static  void SchedulerBasicP$Scheduler$taskLoop(void);
#line 54
static  bool SchedulerBasicP$Scheduler$runNextTask(void);
# 59 "/opt/tinyos-2.x/tos/interfaces/McuSleep.nc"
static   void McuSleepC$McuSleep$sleep(void);
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void Adhoc_APPM$Rout_Send$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void Adhoc_APPM$transmit_frame$runTask(void);
# 49 "/opt/tinyos-2.x/tos/interfaces/Boot.nc"
static  void Adhoc_APPM$Boot$booted(void);
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void Adhoc_APPM$Serial_Send$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void Adhoc_APPM$Read_Humi$readDone(error_t arg_0x7e9e1a28, Adhoc_APPM$Read_Humi$val_t arg_0x7e9e1bb0);
#line 63
static  void Adhoc_APPM$Read_Ultrared$readDone(error_t arg_0x7e9e1a28, Adhoc_APPM$Read_Ultrared$val_t arg_0x7e9e1bb0);
#line 63
static  void Adhoc_APPM$Read_Photo$readDone(error_t arg_0x7e9e1a28, Adhoc_APPM$Read_Photo$val_t arg_0x7e9e1bb0);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *Adhoc_APPM$Rout_Receive$receive(message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
#line 67
static  message_t *Adhoc_APPM$Serial_Receive$receive(message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 88 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  void Adhoc_APPM$SControl$startDone(error_t arg_0x7ea00b18);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void Adhoc_APPM$SendToReader$runTask(void);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void Adhoc_APPM$Read_Temp$readDone(error_t arg_0x7e9e1a28, Adhoc_APPM$Read_Temp$val_t arg_0x7e9e1bb0);
# 29 "RFID_Control.nc"
static   void Adhoc_APPM$RFID_Control$RData_15693_Done(char arg_0x7e9c51a8, uint8_t *arg_0x7e9c5350, char arg_0x7e9c54d0);
#line 27
static   void Adhoc_APPM$RFID_Control$GetID_14443A_Done(char arg_0x7e9d01c8, uint8_t *arg_0x7e9d0370, char arg_0x7e9d04f0);


static   void Adhoc_APPM$RFID_Control$WData_15693_Done(char arg_0x7e9c5988);
#line 28
static   void Adhoc_APPM$RFID_Control$GetID_15693_Done(char arg_0x7e9d09a8, uint8_t *arg_0x7e9d0b50, char arg_0x7e9d0cd0);
# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void Adhoc_APPM$Timer$fired(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGRecv.nc"
static   void Adhoc_APPM$SCSuartDBGRecv$UARTRecv(uint8_t arg_0x7e9c0a18);
# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$default$fired(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
uint8_t arg_0x7e927168);
# 53 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startPeriodic(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
uint8_t arg_0x7e927168, 
# 53 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
uint32_t arg_0x7ea66d08);








static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startOneShot(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
uint8_t arg_0x7e927168, 
# 62 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
uint32_t arg_0x7ea64338);




static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$stop(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
uint8_t arg_0x7e927168);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$Init$init(void);
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
static   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$fired(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$runTask(void);
#line 64
static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$runTask(void);
# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
static   void HplSCS_Clock_Timer1P$Alarm$start(uint8_t arg_0x7e920980);
#line 13
static   uint8_t HplSCS_Clock_Timer1P$Alarm$getNow(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t HplSCS_Clock_Timer1P$Init$init(void);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t NoSCSuartDBGC$StdControl$start(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t LedsP$Init$init(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
static   void LedsP$Leds$led0Toggle(void);




static   void LedsP$Leds$led1On(void);










static   void LedsP$Leds$led1Toggle(void);










static   void LedsP$Leds$led2Off(void);
#line 78
static   void LedsP$Leds$led2On(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void FloodingM$RecvToAPP_task$runTask(void);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t FloodingM$SendFromAPP$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 125
static  void *FloodingM$SendFromAPP$getPayload(message_t *arg_0x7ea11520);
#line 99
static  void FloodingM$SendToMAC$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void FloodingM$Forwarding_task$runTask(void);
# 88 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  void FloodingM$CommControl$startDone(error_t arg_0x7ea00b18);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *FloodingM$RecvFromMAC$receive(message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t FloodingM$StdControl$start(void);
# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void FloodingM$Timer$fired(void);
# 41 "/opt/tinyos-2.x/tos/interfaces/Random.nc"
static   uint16_t RandomC$Random$rand16(void);
# 53 "/opt/tinyos-2.x/tos/interfaces/ParameterInit.nc"
static  error_t RandomC$SeedInit$init(RandomC$SeedInit$parameter arg_0x7e8465c0);
# 79 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  error_t CC2430ActiveMessageM$SplitControl$start(void);
# 67 "/opt/tinyos-2.x/tos/interfaces/Packet.nc"
static  uint8_t CC2430ActiveMessageM$Packet$payloadLength(message_t *arg_0x7e7d7ee0);
#line 108
static  void *CC2430ActiveMessageM$Packet$getPayload(message_t *arg_0x7e7d4358, uint8_t *arg_0x7e7d4500);
#line 83
static  void CC2430ActiveMessageM$Packet$setPayloadLength(message_t *arg_0x7e7d6570, uint8_t arg_0x7e7d66f8);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t CC2430ActiveMessageM$AMSend$send(
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b4010, 
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 125
static  void *CC2430ActiveMessageM$AMSend$getPayload(
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b4010, 
# 125 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
message_t *arg_0x7ea11520);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *CC2430ActiveMessageM$Snoop$default$receive(
# 18 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b30f8, 
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
static  void CC2430ActiveMessageM$CC2430_TX_RX$sendPacketDone(uint8_t *arg_0x7e798870, error_t arg_0x7e7989f8);

static  void CC2430ActiveMessageM$CC2430_TX_RX$receivedPacket(uint8_t *arg_0x7e798eb0);
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Backoff.nc"
static  void CC2430ActiveMessageM$BackoffTimer$fired(void);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *CC2430ActiveMessageM$Receive$default$receive(
# 17 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b4940, 
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void CC2430ActiveMessageM$Backoff_Task$runTask(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
static  am_addr_t CC2430ActiveMessageM$AMPacket$address(void);









static  am_addr_t CC2430ActiveMessageM$AMPacket$destination(message_t *arg_0x7e9f2be0);
#line 92
static  void CC2430ActiveMessageM$AMPacket$setDestination(message_t *arg_0x7e9f17a0, am_addr_t arg_0x7e9f1930);
#line 136
static  am_id_t CC2430ActiveMessageM$AMPacket$type(message_t *arg_0x7e9e6120);
#line 151
static  void CC2430ActiveMessageM$AMPacket$setType(message_t *arg_0x7e9e66a8, am_id_t arg_0x7e9e6830);
#line 125
static  bool CC2430ActiveMessageM$AMPacket$isForMe(message_t *arg_0x7e9f09a0);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void HAL_CC2430ControlM$receivedPacketTask$runTask(void);
# 24 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430Control.nc"
static  void HAL_CC2430ControlM$CC2430Control$enableAddrDecode(void);
#line 22
static  void HAL_CC2430ControlM$CC2430Control$enableAutoAck(void);




static  uint8_t HAL_CC2430ControlM$CC2430Control$GetCCA(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   void HAL_CC2430ControlM$InterruptRFErr$fired(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void HAL_CC2430ControlM$TX_TimeOutStopTask$runTask(void);
# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
static  void HAL_CC2430ControlM$CC2430_TX_RX$sendPacket(uint8_t *arg_0x7e7983c0);
# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void HAL_CC2430ControlM$TX_TimeOut$fired(void);
#line 72
static  void HAL_CC2430ControlM$ACK_TimeOut$fired(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   void HAL_CC2430ControlM$InterruptTXDone$fired(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void HAL_CC2430ControlM$ReceivedPacketDone$runTask(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t HAL_CC2430ControlM$Init$init(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void HAL_CC2430ControlM$ACK_TimerOutSetTask$runTask(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   void HAL_CC2430ControlM$InterruptFIFOP$fired(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void HAL_CC2430ControlM$sendPacketDoneFAILTask$runTask(void);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t HAL_CC2430ControlM$StdControl$start(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void HAL_CC2430ControlM$sendPacketDoneSUCCTask$runTask(void);
#line 64
static  void HAL_CC2430ControlM$transmitTask$runTask(void);
# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   error_t Hpl_CC2430InterruptsC$InterruptRFErr$enableRisingEdge(void);
#line 42
static   error_t Hpl_CC2430InterruptsC$InterruptTXDone$enableRisingEdge(void);
#line 57
static   void Hpl_CC2430InterruptsC$InterruptCCA$default$fired(void);
#line 42
static   error_t Hpl_CC2430InterruptsC$InterruptFIFOP$enableRisingEdge(void);
# 55 "/opt/tinyos-2.x/tos/lib/timer/BusyWait.nc"
static   void BusyWaitMicroC$BusyWait$wait(BusyWaitMicroC$BusyWait$size_type arg_0x7e716910);
# 47 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   void SCSuartDBGM$HPLUART$get(uint8_t arg_0x7e644010);





static   void SCSuartDBGM$HPLUART$putDone(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
static   void SCSuartDBGM$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t SCSuartDBGM$StdControl$start(void);
# 41 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   error_t HalCC2430SimpleUartP$uart1$put(uint8_t arg_0x7e645a28);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t HalCC2430SimpleUartP$Init$init(void);
# 41 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   error_t HalCC2430SimpleUartP$uart0$put(uint8_t arg_0x7e645a28);
# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Backoff.nc"
static  void Hpl_Backoff_Timer3M$Backoff$start(uint8_t arg_0x7e795a98);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t Hpl_Backoff_Timer3M$Init$init(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void Hpl_Backoff_Timer3M$EventFired$runTask(void);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 125
static  void */*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$getPayload(message_t *arg_0x7ea11520);
# 89 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$sendDone(message_t *arg_0x7e5e6190, error_t arg_0x7e5e6318);
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$sendDone(
# 43 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
am_id_t arg_0x7e5d0658, 
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 64 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
static  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$send(
# 39 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
uint8_t arg_0x7e5d1940, 
# 64 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
message_t *arg_0x7e5e70d0, uint8_t arg_0x7e5e7258);
#line 114
static  void */*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$getPayload(
# 39 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
uint8_t arg_0x7e5d1940, 
# 114 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
message_t *arg_0x7e5e6dd8);
#line 89
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$default$sendDone(
# 39 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
uint8_t arg_0x7e5d1940, 
# 89 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
message_t *arg_0x7e5e6190, error_t arg_0x7e5e6318);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Init$init(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$runTask(void);
#line 64
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$runTask(void);
#line 64
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$runTask(void);
#line 64
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$runTask(void);
# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$read(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Init$init(void);
# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$read(void);
# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$fired(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$runTask(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_INT$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P06$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P15$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P20$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P01$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P13$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P23$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P04$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P07$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P16$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P11$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P21$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P02$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P14$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P24$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P05$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P17$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P00$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P12$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P22$default$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P03$default$fired(void);
# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$read(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Init$init(void);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$val_t arg_0x7e9e1bb0);
# 66 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcControl.nc"
static  void AdcP$AdcControl$enable(
# 42 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
uint8_t arg_0x7e468db8, 
# 66 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcControl.nc"
uint8_t arg_0x7e4783a8, uint8_t arg_0x7e478538, uint8_t arg_0x7e4786c0);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void AdcP$signalReadDone$runTask(void);
# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  error_t AdcP$Read$read(
# 43 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
uint8_t arg_0x7e467540);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void AdcP$Read$default$readDone(
# 43 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
uint8_t arg_0x7e467540, 
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
error_t arg_0x7e9e1a28, AdcP$Read$val_t arg_0x7e9e1bb0);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t AdcP$Init$init(void);
#line 51
static  error_t /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Init$init(void);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$ADC_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$ADC_Read$val_t arg_0x7e9e1bb0);
# 79 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$start(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$runTask(void);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$send(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
am_id_t arg_0x7e4232f8, 
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 99
static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$default$sendDone(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
am_id_t arg_0x7e4232f8, 
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$default$receive(
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
am_id_t arg_0x7e423c28, 
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGIdle.nc"
static   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGIdle$UARTIdle(void);
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$runTask(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGRecv.nc"
static   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGRecv$UARTRecv(uint8_t arg_0x7e9c0a18);
# 110 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMPacket$setSource(message_t *arg_0x7e9f0068, am_addr_t arg_0x7e9f01f8);
# 47 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   void RFID_ControlM$HPLUART$get(uint8_t arg_0x7e644010);





static   void RFID_ControlM$HPLUART$putDone(void);
# 24 "RFID_Control.nc"
static   void RFID_ControlM$RFID_Control$RData_15693(char arg_0x7e9d1538);
# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
static   void PlatformP$VDD_PW_CTRL$makeOutput(void);
#line 30
static   void PlatformP$VDD_PW_CTRL$clr(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t PlatformP$LedsInit$init(void);
# 10 "/opt/tinyos-2.x/tos/platforms/cc2431/PlatformP.nc"
static inline  error_t PlatformP$Init$init(void);
# 100 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P07$clr(void);
#line 100
static __inline   void HplCC2430GeneralIOC$P07$makeOutput(void);

static __inline   bool HplCC2430GeneralIOC$P10$get(void);
#line 102
static __inline   void HplCC2430GeneralIOC$P10$set(void);
#line 102
static __inline   void HplCC2430GeneralIOC$P10$clr(void);
#line 102
static __inline   void HplCC2430GeneralIOC$P10$makeInput(void);
#line 102
static __inline   void HplCC2430GeneralIOC$P10$makeOutput(void);
static __inline   void HplCC2430GeneralIOC$P11$set(void);
#line 103
static __inline   void HplCC2430GeneralIOC$P11$clr(void);
#line 103
static __inline   void HplCC2430GeneralIOC$P11$makeOutput(void);
static __inline   void HplCC2430GeneralIOC$P12$set(void);
#line 104
static inline   void HplCC2430GeneralIOC$P12$toggle(void);
#line 104
static __inline   void HplCC2430GeneralIOC$P12$makeOutput(void);
static __inline   void HplCC2430GeneralIOC$P13$set(void);
#line 105
static __inline   void HplCC2430GeneralIOC$P13$clr(void);
#line 105
static inline   void HplCC2430GeneralIOC$P13$toggle(void);
#line 105
static __inline   void HplCC2430GeneralIOC$P13$makeOutput(void);
static __inline   void HplCC2430GeneralIOC$P14$set(void);
#line 106
static __inline   void HplCC2430GeneralIOC$P14$clr(void);
#line 106
static __inline   void HplCC2430GeneralIOC$P14$makeOutput(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t RealMainP$SoftwareInit$init(void);
# 49 "/opt/tinyos-2.x/tos/interfaces/Boot.nc"
static  void RealMainP$Boot$booted(void);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t RealMainP$PlatformInit$init(void);
# 46 "/opt/tinyos-2.x/tos/interfaces/Scheduler.nc"
static  void RealMainP$Scheduler$init(void);
#line 61
static  void RealMainP$Scheduler$taskLoop(void);
#line 54
static  bool RealMainP$Scheduler$runNextTask(void);
# 52 "/opt/tinyos-2.x/tos/system/RealMainP.nc"
int main(void)   ;
# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void SchedulerBasicP$TaskBasic$runTask(
# 45 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
uint8_t arg_0x7edc3d78);
# 59 "/opt/tinyos-2.x/tos/interfaces/McuSleep.nc"
static   void SchedulerBasicP$McuSleep$sleep(void);
# 50 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
enum SchedulerBasicP$__nesc_unnamed4300 {

  SchedulerBasicP$NUM_TASKS = 23U
};



volatile uint8_t SchedulerBasicP$m_head;
volatile uint8_t SchedulerBasicP$m_tail;
volatile uint8_t SchedulerBasicP$m_next[SchedulerBasicP$NUM_TASKS];
#line 72
static __inline uint8_t SchedulerBasicP$popTask(void);
#line 91
static inline bool SchedulerBasicP$isWaiting(uint8_t id);




static inline bool SchedulerBasicP$pushTask(uint8_t id);
#line 118
static inline  void SchedulerBasicP$Scheduler$init(void);
#line 130
static  bool SchedulerBasicP$Scheduler$runNextTask(void);
#line 145
static inline  void SchedulerBasicP$Scheduler$taskLoop(void);
#line 166
static   error_t SchedulerBasicP$TaskBasic$postTask(uint8_t id);




static   void SchedulerBasicP$TaskBasic$default$runTask(uint8_t id);
# 51 "/opt/tinyos-2.x/tos//chips/cc2430/McuSleepC.nc"
static inline   void McuSleepC$McuSleep$sleep(void);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t Adhoc_APPM$Rout_Send$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 125
static  void *Adhoc_APPM$Rout_Send$getPayload(message_t *arg_0x7ea11520);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t Adhoc_APPM$RControl$start(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t Adhoc_APPM$transmit_frame$postTask(void);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t Adhoc_APPM$Serial_Send$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
# 110 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
static  void Adhoc_APPM$Serial_Packet$setSource(message_t *arg_0x7e9f0068, am_addr_t arg_0x7e9f01f8);
# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  error_t Adhoc_APPM$Read_Humi$read(void);
#line 55
static  error_t Adhoc_APPM$Read_Photo$read(void);
# 79 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  error_t Adhoc_APPM$SControl$start(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
static   void Adhoc_APPM$Leds$led0Toggle(void);




static   void Adhoc_APPM$Leds$led1On(void);










static   void Adhoc_APPM$Leds$led1Toggle(void);










static   void Adhoc_APPM$Leds$led2Off(void);
#line 78
static   void Adhoc_APPM$Leds$led2On(void);
# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  error_t Adhoc_APPM$Read_Temp$read(void);
# 24 "RFID_Control.nc"
static   void Adhoc_APPM$RFID_Control$RData_15693(char arg_0x7e9d1538);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
static   void Adhoc_APPM$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630);
# 53 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void Adhoc_APPM$Timer$startPeriodic(uint32_t arg_0x7ea66d08);
# 111 "Adhoc_APPM.nc"
enum Adhoc_APPM$__nesc_unnamed4301 {
#line 111
  Adhoc_APPM$transmit_frame = 0U
};
#line 111
typedef int Adhoc_APPM$__nesc_sillytask_transmit_frame[Adhoc_APPM$transmit_frame];
#line 193
enum Adhoc_APPM$__nesc_unnamed4302 {
#line 193
  Adhoc_APPM$SendToReader = 1U
};
#line 193
typedef int Adhoc_APPM$__nesc_sillytask_SendToReader[Adhoc_APPM$SendToReader];
#line 61
message_t Adhoc_APPM$RF_MSG;
#line 61
message_t Adhoc_APPM$Serial_MSG;



uint8_t Adhoc_APPM$data[5] = { 0x00, 0x00, 0x00, 0x00, 0x00 };


 uint8_t Adhoc_APPM$recv_num = 0;
uint16_t Adhoc_APPM$combine;




uint16_t Adhoc_APPM$i = 0;
uint16_t Adhoc_APPM$mySeq = 0;
uint16_t Adhoc_APPM$myTemp = 0;
uint16_t Adhoc_APPM$myHumi = 0;
uint16_t Adhoc_APPM$myPhoto = 0;
uint16_t Adhoc_APPM$myUltrared = 0;
uint16_t Adhoc_APPM$Raw_Temp;
static void Adhoc_APPM$calc_SHT_(uint16_t p_humidity, uint16_t p_temperature);

static inline  void Adhoc_APPM$Boot$booted(void);





static inline  void Adhoc_APPM$SControl$startDone(error_t error);







static inline  void Adhoc_APPM$Timer$fired(void);
#line 111
static inline  void Adhoc_APPM$transmit_frame$runTask(void);
#line 138
static inline  void Adhoc_APPM$Rout_Send$sendDone(message_t *msg, error_t error);





static inline  message_t *Adhoc_APPM$Rout_Receive$receive(message_t *msg, void *payload, uint8_t len);
#line 166
static inline  void Adhoc_APPM$Read_Photo$readDone(error_t err, uint16_t val);





static inline  void Adhoc_APPM$Read_Temp$readDone(error_t err, uint16_t val);





static inline  void Adhoc_APPM$Read_Humi$readDone(error_t err, uint16_t val);





static inline  void Adhoc_APPM$Read_Ultrared$readDone(error_t err, uint16_t val);





static inline  void Adhoc_APPM$Serial_Send$sendDone(message_t *msg, error_t error);
static inline  message_t *Adhoc_APPM$Serial_Receive$receive(message_t *msg, void *payload, uint8_t len);

static inline  void Adhoc_APPM$SendToReader$runTask(void);





static inline   void Adhoc_APPM$SCSuartDBGRecv$UARTRecv(uint8_t recv_Char);



static inline   void Adhoc_APPM$RFID_Control$GetID_14443A_Done(char status, uint8_t *buff, char size);



static inline   void Adhoc_APPM$RFID_Control$GetID_15693_Done(char status, uint8_t *buff, char size);



static inline   void Adhoc_APPM$RFID_Control$RData_15693_Done(char status, uint8_t *buff, char size);





static inline   void Adhoc_APPM$RFID_Control$WData_15693_Done(char status);



static void Adhoc_APPM$calc_SHT_(uint16_t p_humidity, uint16_t p_temperature);
# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$fired(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
uint8_t arg_0x7e927168);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliInit$init(void);
# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
static   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$start(uint8_t arg_0x7e920980);
#line 13
static   uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$getNow(void);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$SCSuartSTD$start(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$postTask(void);
#line 56
static   error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$postTask(void);
# 113 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
enum /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$__nesc_unnamed4303 {
#line 113
  SCS_VTimerP$0$HandleFire = 2U
};
#line 113
typedef int /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$__nesc_sillytask_HandleFire[/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire];


enum /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$__nesc_unnamed4304 {
#line 116
  SCS_VTimerP$0$signalOneTimer = 3U
};
#line 116
typedef int /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$__nesc_sillytask_signalOneTimer[/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer];
#line 26
enum /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$__nesc_unnamed4305 {
#line 26
  SCS_VTimerP$0$NUM_TIMERS = 5, SCS_VTimerP$0$maxTimerInterval = 230
};
uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$setIntervalFlag;
#line 28
uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval;
int8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_head;
#line 29
int8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_tail;
uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_size;
uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue[/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS];







#line 33
typedef struct /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$__nesc_unnamed4306 {
  int32_t ticks;
  int32_t ticksLeft;
  bool isoneshot : 1;
  bool mState : 1;
  bool nothing : 6;
} /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$Timer_t;
 /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$Timer_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS];



static inline  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$Init$init(void);
#line 59
static error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$startTimer(uint8_t id, uint32_t interval, bool isoneshot);
#line 90
static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startPeriodic(uint8_t num, uint32_t dt);



static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startOneShot(uint8_t num, uint32_t dt);



static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$stop(uint8_t num);










static   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$default$fired(uint8_t num);




static inline void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$enqueue(uint8_t value);
static inline uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$dequeue(void);

inline static void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$adjustInterval(void);

static inline   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$fired(void);





static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$runTask(void);
#line 150
static inline void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$enqueue(uint8_t value);







static inline uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$dequeue(void);









static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$runTask(void);





inline static void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$adjustInterval(void);
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
static   void HplSCS_Clock_Timer1P$Alarm$fired(void);
# 18 "/opt/tinyos-2.x/tos/platforms/cc2431/HplSCS_Clock_Timer1P.nc"
enum HplSCS_Clock_Timer1P$__nesc_unnamed4307 {
#line 18
  HplSCS_Clock_Timer1P$mscale = 125
};
static inline  error_t HplSCS_Clock_Timer1P$Init$init(void);
#line 59
static inline   uint8_t HplSCS_Clock_Timer1P$Alarm$getNow(void);







static   void HplSCS_Clock_Timer1P$Alarm$start(uint8_t dt);
#line 80
void __vector_9(void)   __attribute((interrupt)) ;
# 13 "/opt/tinyos-2.x/tos/platforms/cc2431/NoSCSuartDBGC.nc"
static inline  error_t NoSCSuartDBGC$StdControl$start(void);
# 31 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
static   void LedsP$Led0$toggle(void);



static   void LedsP$Led0$makeOutput(void);
#line 29
static   void LedsP$Led0$set(void);

static   void LedsP$Led1$toggle(void);



static   void LedsP$Led1$makeOutput(void);
#line 29
static   void LedsP$Led1$set(void);
static   void LedsP$Led1$clr(void);




static   void LedsP$Led2$makeOutput(void);
#line 29
static   void LedsP$Led2$set(void);
static   void LedsP$Led2$clr(void);
# 45 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline  error_t LedsP$Init$init(void);
#line 73
static inline   void LedsP$Leds$led0Toggle(void);




static inline   void LedsP$Leds$led1On(void);









static inline   void LedsP$Leds$led1Toggle(void);




static inline   void LedsP$Leds$led2On(void);




static inline   void LedsP$Leds$led2Off(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t FloodingM$RecvToAPP_task$postTask(void);
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void FloodingM$SendFromAPP$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 41 "/opt/tinyos-2.x/tos/interfaces/Random.nc"
static   uint16_t FloodingM$Random$rand16(void);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t FloodingM$SendToMAC$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 125
static  void *FloodingM$SendToMAC$getPayload(message_t *arg_0x7ea11520);
# 53 "/opt/tinyos-2.x/tos/interfaces/ParameterInit.nc"
static  error_t FloodingM$SeedInit$init(FloodingM$SeedInit$parameter arg_0x7e8465c0);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t FloodingM$Forwarding_task$postTask(void);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *FloodingM$RecvToAPP$receive(message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 79 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  error_t FloodingM$CommControl$start(void);
# 151 "FloodingM.nc"
enum FloodingM$__nesc_unnamed4308 {
#line 151
  FloodingM$RecvToAPP_task = 4U
};
#line 151
typedef int FloodingM$__nesc_sillytask_RecvToAPP_task[FloodingM$RecvToAPP_task];




enum FloodingM$__nesc_unnamed4309 {
#line 156
  FloodingM$Forwarding_task = 5U
};
#line 156
typedef int FloodingM$__nesc_sillytask_Forwarding_task[FloodingM$Forwarding_task];
#line 38
message_t FloodingM$SendMsg;
#line 38
message_t FloodingM$RecvMsg;
#line 38
message_t FloodingM$ForwardMsg[5];
Route_Msg FloodingM$NWKF;
uint16_t FloodingM$Next_Addr;
uint8_t FloodingM$Forward_Buff_Index;
uint8_t FloodingM$RTable_Index;
uint8_t FloodingM$mySequence;
Route_Table FloodingM$RTable[20];

static inline  error_t FloodingM$StdControl$start(void);
#line 69
static inline  void FloodingM$CommControl$startDone(error_t error);



static void FloodingM$insertMSGtoRTable(message_t *msg);
#line 87
static bool FloodingM$isRecvPrevious(message_t *msg);
#line 107
static inline  error_t FloodingM$SendFromAPP$send(am_addr_t addr, message_t *msg, uint8_t len);
#line 141
static  void *FloodingM$SendFromAPP$getPayload(message_t *msg);



static inline  void FloodingM$SendToMAC$sendDone(message_t *msg, error_t error);





static inline  void FloodingM$RecvToAPP_task$runTask(void);




static inline  void FloodingM$Forwarding_task$runTask(void);




static inline  message_t *FloodingM$RecvFromMAC$receive(message_t *msg, void *payload, uint8_t len);
#line 214
static inline  void FloodingM$Timer$fired(void);
# 20 "/opt/tinyos-2.x/tos/platforms/cc2431/RandomC.nc"
 uint8_t RandomC$RSeq;
 uint16_t RandomC$Rseed;
 uint16_t RandomC$randValue16;
 uint32_t RandomC$randValue32;

static  error_t RandomC$SeedInit$init(uint16_t param);
#line 41
static   uint16_t RandomC$Random$rand16(void);
# 88 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  void CC2430ActiveMessageM$SplitControl$startDone(error_t arg_0x7ea00b18);
# 24 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430Control.nc"
static  void CC2430ActiveMessageM$CC2430Control$enableAddrDecode(void);
#line 22
static  void CC2430ActiveMessageM$CC2430Control$enableAutoAck(void);




static  uint8_t CC2430ActiveMessageM$CC2430Control$GetCCA(void);
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void CC2430ActiveMessageM$AMSend$sendDone(
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b4010, 
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *CC2430ActiveMessageM$Snoop$receive(
# 18 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b30f8, 
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
static  void CC2430ActiveMessageM$CC2430_TX_RX$sendPacket(uint8_t *arg_0x7e7983c0);
# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Backoff.nc"
static  void CC2430ActiveMessageM$BackoffTimer$start(uint8_t arg_0x7e795a98);
# 41 "/opt/tinyos-2.x/tos/interfaces/Random.nc"
static   uint16_t CC2430ActiveMessageM$Random$rand16(void);
# 53 "/opt/tinyos-2.x/tos/interfaces/ParameterInit.nc"
static  error_t CC2430ActiveMessageM$SeedInit$init(CC2430ActiveMessageM$SeedInit$parameter arg_0x7e8465c0);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t *CC2430ActiveMessageM$Receive$receive(
# 17 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
am_id_t arg_0x7e7b4940, 
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t CC2430ActiveMessageM$Backoff_Task$postTask(void);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t CC2430ActiveMessageM$SubStdControl$start(void);
# 60 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
enum CC2430ActiveMessageM$__nesc_unnamed4310 {
#line 60
  CC2430ActiveMessageM$Backoff_Task = 6U
};
#line 60
typedef int CC2430ActiveMessageM$__nesc_sillytask_Backoff_Task[CC2430ActiveMessageM$Backoff_Task];
#line 35
 uint8_t CC2430ActiveMessageM$RF_Status;
#line 35
 uint8_t CC2430ActiveMessageM$MAC_Seq;
#line 35
 uint8_t CC2430ActiveMessageM$NumReTX;

 bool CC2430ActiveMessageM$AckEnable;
 message_t *CC2430ActiveMessageM$TX_Ready_Msg;

static inline  error_t CC2430ActiveMessageM$SplitControl$start(void);
#line 60
static inline  void CC2430ActiveMessageM$Backoff_Task$runTask(void);









static inline  void CC2430ActiveMessageM$BackoffTimer$fired(void);
#line 87
static  error_t CC2430ActiveMessageM$AMSend$send(am_id_t id, am_addr_t addr, message_t *msg, uint8_t len);
#line 133
static  void CC2430ActiveMessageM$CC2430_TX_RX$sendPacketDone(uint8_t *TXpacket, error_t err);
#line 154
static inline  void *CC2430ActiveMessageM$AMSend$getPayload(am_id_t id, message_t *m);
#line 176
static inline  void CC2430ActiveMessageM$CC2430_TX_RX$receivedPacket(uint8_t *RXPacket);
#line 218
static inline  am_addr_t CC2430ActiveMessageM$AMPacket$address(void);



static inline  am_addr_t CC2430ActiveMessageM$AMPacket$destination(message_t *msg);









static inline  void CC2430ActiveMessageM$AMPacket$setDestination(message_t *msg, am_addr_t addr);









static inline  bool CC2430ActiveMessageM$AMPacket$isForMe(message_t *msg);




static inline  am_id_t CC2430ActiveMessageM$AMPacket$type(message_t *msg);




static inline  void CC2430ActiveMessageM$AMPacket$setType(message_t *msg, am_id_t type);




static inline   message_t *CC2430ActiveMessageM$Receive$default$receive(am_id_t id, message_t *msg, void *payload, uint8_t len);



static inline   message_t *CC2430ActiveMessageM$Snoop$default$receive(am_id_t id, message_t *msg, void *payload, uint8_t len);









static inline  uint8_t CC2430ActiveMessageM$Packet$payloadLength(message_t *msg);



static inline  void CC2430ActiveMessageM$Packet$setPayloadLength(message_t *msg, uint8_t len);







static  void *CC2430ActiveMessageM$Packet$getPayload(message_t *msg, uint8_t *len);
# 55 "/opt/tinyos-2.x/tos/lib/timer/BusyWait.nc"
static   void HAL_CC2430ControlM$BusyWait$wait(HAL_CC2430ControlM$BusyWait$size_type arg_0x7e716910);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t HAL_CC2430ControlM$receivedPacketTask$postTask(void);
# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   error_t HAL_CC2430ControlM$InterruptRFErr$enableRisingEdge(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t HAL_CC2430ControlM$TX_TimeOutStopTask$postTask(void);
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
static  void HAL_CC2430ControlM$CC2430_TX_RX$sendPacketDone(uint8_t *arg_0x7e798870, error_t arg_0x7e7989f8);

static  void HAL_CC2430ControlM$CC2430_TX_RX$receivedPacket(uint8_t *arg_0x7e798eb0);
# 62 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void HAL_CC2430ControlM$TX_TimeOut$startOneShot(uint32_t arg_0x7ea64338);




static  void HAL_CC2430ControlM$TX_TimeOut$stop(void);
#line 62
static  void HAL_CC2430ControlM$ACK_TimeOut$startOneShot(uint32_t arg_0x7ea64338);




static  void HAL_CC2430ControlM$ACK_TimeOut$stop(void);
# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   error_t HAL_CC2430ControlM$InterruptTXDone$enableRisingEdge(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t HAL_CC2430ControlM$ReceivedPacketDone$postTask(void);
#line 56
static   error_t HAL_CC2430ControlM$ACK_TimerOutSetTask$postTask(void);
# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   error_t HAL_CC2430ControlM$InterruptFIFOP$enableRisingEdge(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t HAL_CC2430ControlM$sendPacketDoneFAILTask$postTask(void);
#line 56
static   error_t HAL_CC2430ControlM$sendPacketDoneSUCCTask$postTask(void);
#line 56
static   error_t HAL_CC2430ControlM$transmitTask$postTask(void);
# 56 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
enum HAL_CC2430ControlM$__nesc_unnamed4311 {
#line 56
  HAL_CC2430ControlM$sendPacketDoneSUCCTask = 7U
};
#line 56
typedef int HAL_CC2430ControlM$__nesc_sillytask_sendPacketDoneSUCCTask[HAL_CC2430ControlM$sendPacketDoneSUCCTask];
enum HAL_CC2430ControlM$__nesc_unnamed4312 {
#line 57
  HAL_CC2430ControlM$sendPacketDoneFAILTask = 8U
};
#line 57
typedef int HAL_CC2430ControlM$__nesc_sillytask_sendPacketDoneFAILTask[HAL_CC2430ControlM$sendPacketDoneFAILTask];
#line 145
enum HAL_CC2430ControlM$__nesc_unnamed4313 {
#line 145
  HAL_CC2430ControlM$transmitTask = 9U
};
#line 145
typedef int HAL_CC2430ControlM$__nesc_sillytask_transmitTask[HAL_CC2430ControlM$transmitTask];
#line 206
enum HAL_CC2430ControlM$__nesc_unnamed4314 {
#line 206
  HAL_CC2430ControlM$TX_TimeOutStopTask = 10U
};
#line 206
typedef int HAL_CC2430ControlM$__nesc_sillytask_TX_TimeOutStopTask[HAL_CC2430ControlM$TX_TimeOutStopTask];



enum HAL_CC2430ControlM$__nesc_unnamed4315 {
#line 210
  HAL_CC2430ControlM$ACK_TimerOutSetTask = 11U
};
#line 210
typedef int HAL_CC2430ControlM$__nesc_sillytask_ACK_TimerOutSetTask[HAL_CC2430ControlM$ACK_TimerOutSetTask];
#line 249
enum HAL_CC2430ControlM$__nesc_unnamed4316 {
#line 249
  HAL_CC2430ControlM$ReceivedPacketDone = 12U
};
#line 249
typedef int HAL_CC2430ControlM$__nesc_sillytask_ReceivedPacketDone[HAL_CC2430ControlM$ReceivedPacketDone];



enum HAL_CC2430ControlM$__nesc_unnamed4317 {
#line 253
  HAL_CC2430ControlM$receivedPacketTask = 13U
};
#line 253
typedef int HAL_CC2430ControlM$__nesc_sillytask_receivedPacketTask[HAL_CC2430ControlM$receivedPacketTask];
#line 39
static inline void HAL_CC2430ControlM$CC2430AddressFilterEnable(void);

static inline void HAL_CC2430ControlM$CC2430SetPanid(uint16_t id);
static inline void HAL_CC2430ControlM$CC2430SetShortaddr(uint16_t shortAddr);
static inline void HAL_CC2430ControlM$CC2430Reset(void);
static inline void HAL_CC2430ControlM$CC2430RFEnable(void);
static inline void HAL_CC2430ControlM$CC2430RFDisable(void);
static inline void HAL_CC2430ControlM$CC2430ExternalOscillator(void);
static inline void HAL_CC2430ControlM$CC2430RxEnable(void);

static inline void HAL_CC2430ControlM$CC2430ChannelSet(uint8_t channel);
static inline void HAL_CC2430ControlM$CC2430PALevelSet(uint8_t new_power);
static inline void HAL_CC2430ControlM$CC2430ControlSet(void);


static inline void HAL_CC2430ControlM$flushRXBufferTask(void);
static inline void HAL_CC2430ControlM$flushTXBufferTask(void);



 uint8_t *HAL_CC2430ControlM$transmitPacketPtr;
#line 59
 uint8_t HAL_CC2430ControlM$transmitPacket[128];
#line 59
 uint8_t HAL_CC2430ControlM$receivedPacket[128];
 uint8_t HAL_CC2430ControlM$currentPower;
#line 60
 uint8_t HAL_CC2430ControlM$currentChannel;
#line 60
 uint8_t HAL_CC2430ControlM$SendDoneError;
 bool HAL_CC2430ControlM$transmitInProgress;
#line 61
 bool HAL_CC2430ControlM$WaitACK_Flag;


static inline  error_t HAL_CC2430ControlM$Init$init(void);
#line 102
static inline  error_t HAL_CC2430ControlM$StdControl$start(void);
#line 128
static inline void HAL_CC2430ControlM$flushRXBufferTask(void);




static inline void HAL_CC2430ControlM$flushTXBufferTask(void);



static inline   void HAL_CC2430ControlM$InterruptRFErr$fired(void);







static inline  void HAL_CC2430ControlM$transmitTask$runTask(void);
#line 187
static inline  void HAL_CC2430ControlM$CC2430_TX_RX$sendPacket(uint8_t *packet);










static inline  void HAL_CC2430ControlM$sendPacketDoneSUCCTask$runTask(void);



static inline  void HAL_CC2430ControlM$sendPacketDoneFAILTask$runTask(void);



static inline  void HAL_CC2430ControlM$TX_TimeOutStopTask$runTask(void);



static inline  void HAL_CC2430ControlM$ACK_TimerOutSetTask$runTask(void);



static inline   void HAL_CC2430ControlM$InterruptTXDone$fired(void);
#line 229
static inline  void HAL_CC2430ControlM$TX_TimeOut$fired(void);








static inline  void HAL_CC2430ControlM$ACK_TimeOut$fired(void);










static inline  void HAL_CC2430ControlM$ReceivedPacketDone$runTask(void);



static inline  void HAL_CC2430ControlM$receivedPacketTask$runTask(void);
#line 317
static inline   void HAL_CC2430ControlM$InterruptFIFOP$fired(void);
#line 359
static inline  void HAL_CC2430ControlM$CC2430Control$enableAutoAck(void);

static inline  void HAL_CC2430ControlM$CC2430Control$enableAddrDecode(void);


static inline  uint8_t HAL_CC2430ControlM$CC2430Control$GetCCA(void);
#line 376
static inline void HAL_CC2430ControlM$CC2430AddressFilterEnable(void);

static inline void HAL_CC2430ControlM$CC2430SetPanid(uint16_t id);



static inline void HAL_CC2430ControlM$CC2430SetShortaddr(uint16_t shortAddr);




static inline void HAL_CC2430ControlM$CC2430Reset(void);
#line 400
static inline void HAL_CC2430ControlM$CC2430RFEnable(void);
#line 412
static inline void HAL_CC2430ControlM$CC2430RFDisable(void);
#line 431
static inline void HAL_CC2430ControlM$CC2430ExternalOscillator(void);








static inline void HAL_CC2430ControlM$CC2430RxEnable(void);
#line 463
static inline void HAL_CC2430ControlM$CC2430ChannelSet(uint8_t channel);
#line 478
static inline void HAL_CC2430ControlM$CC2430PALevelSet(uint8_t new_power);








static inline void HAL_CC2430ControlM$CC2430ControlSet(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   void Hpl_CC2430InterruptsC$InterruptRFErr$fired(void);
#line 57
static   void Hpl_CC2430InterruptsC$InterruptTXDone$fired(void);
#line 57
static   void Hpl_CC2430InterruptsC$InterruptCCA$fired(void);
#line 57
static   void Hpl_CC2430InterruptsC$InterruptFIFOP$fired(void);
# 73 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_CC2430InterruptsC.nc"
static inline   error_t Hpl_CC2430InterruptsC$InterruptFIFOP$enableRisingEdge(void);
static inline   error_t Hpl_CC2430InterruptsC$InterruptTXDone$enableRisingEdge(void);





static inline   error_t Hpl_CC2430InterruptsC$InterruptRFErr$enableRisingEdge(void);
#line 96
void __vector_0(void)   __attribute((interrupt)) ;






void __vector_16(void)   __attribute((interrupt)) ;
#line 134
static inline    void Hpl_CC2430InterruptsC$InterruptCCA$default$fired(void);
# 12 "/opt/tinyos-2.x/tos/platforms/cc2431/BusyWaitMicroC.nc"
 uint8_t volatile BusyWaitMicroC$MicroValue_;
static __inline   void BusyWaitMicroC$BusyWait$wait(uint16_t dt);
# 41 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   error_t SCSuartDBGM$HPLUART$put(uint8_t arg_0x7e645a28);
# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
static  error_t SCSuartDBGM$Init$init(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGIdle.nc"
static   void SCSuartDBGM$SCSuartDBGIdle$UARTIdle(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGRecv.nc"
static   void SCSuartDBGM$SCSuartDBGRecv$UARTRecv(uint8_t arg_0x7e9c0a18);
# 46 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGM.nc"
 bool SCSuartDBGM$state = 0;
 uint8_t SCSuartDBGM$str_buff[127];
 uint16_t SCSuartDBGM$buff_start = 0;
 uint16_t SCSuartDBGM$buff_end = 0;

static inline  error_t SCSuartDBGM$StdControl$start(void);
#line 63
static inline   void SCSuartDBGM$HPLUART$get(uint8_t data);



static inline   void SCSuartDBGM$HPLUART$putDone(void);
#line 85
static   void SCSuartDBGM$SCSuartDBG$UARTSend(uint8_t *data, uint8_t len);
# 47 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   void HalCC2430SimpleUartP$uart1$get(uint8_t arg_0x7e644010);





static   void HalCC2430SimpleUartP$uart1$putDone(void);
#line 47
static   void HalCC2430SimpleUartP$uart0$get(uint8_t arg_0x7e644010);





static   void HalCC2430SimpleUartP$uart0$putDone(void);
# 22 "HalCC2430SimpleUartP.nc"
static inline  error_t HalCC2430SimpleUartP$Init$init(void);
#line 105
static inline   error_t HalCC2430SimpleUartP$uart0$put(uint8_t data);




void __vector_2(void)   __attribute((interrupt)) ;




void __vector_7(void)   __attribute((interrupt)) ;
#line 127
static inline   error_t HalCC2430SimpleUartP$uart1$put(uint8_t data);




void __vector_3(void)   __attribute((interrupt)) ;




void __vector_14(void)   __attribute((interrupt)) ;
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Backoff.nc"
static  void Hpl_Backoff_Timer3M$Backoff$fired(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t Hpl_Backoff_Timer3M$EventFired$postTask(void);
# 51 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_Backoff_Timer3M.nc"
enum Hpl_Backoff_Timer3M$__nesc_unnamed4318 {
#line 51
  Hpl_Backoff_Timer3M$EventFired = 14U
};
#line 51
typedef int Hpl_Backoff_Timer3M$__nesc_sillytask_EventFired[Hpl_Backoff_Timer3M$EventFired];
#line 21
static inline  error_t Hpl_Backoff_Timer3M$Init$init(void);
#line 51
static inline  void Hpl_Backoff_Timer3M$EventFired$runTask(void);






static inline  void Hpl_Backoff_Timer3M$Backoff$start(uint8_t dt);
#line 80
void __vector_11(void)   __attribute((interrupt)) ;
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 64 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
static  error_t /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$send(message_t *arg_0x7e5e70d0, uint8_t arg_0x7e5e7258);
#line 114
static  void */*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$getPayload(message_t *arg_0x7e5e6dd8);
# 92 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMPacket$setDestination(message_t *arg_0x7e9f17a0, am_addr_t arg_0x7e9f1930);
#line 151
static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMPacket$setType(message_t *arg_0x7e9e66a8, am_id_t arg_0x7e9e6830);
# 45 "/opt/tinyos-2.x/tos/system/AMQueueEntryP.nc"
static  error_t /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$send(am_addr_t dest, 
message_t *msg, 
uint8_t len);









static inline  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$sendDone(message_t *m, error_t err);







static inline  void */*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$getPayload(message_t *m);
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$send(
# 43 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
am_id_t arg_0x7e5d0658, 
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0);
#line 125
static  void */*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$getPayload(
# 43 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
am_id_t arg_0x7e5d0658, 
# 125 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
message_t *arg_0x7ea11520);
# 89 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$sendDone(
# 39 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
uint8_t arg_0x7e5d1940, 
# 89 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
message_t *arg_0x7e5e6190, error_t arg_0x7e5e6318);
# 67 "/opt/tinyos-2.x/tos/interfaces/Packet.nc"
static  uint8_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Packet$payloadLength(message_t *arg_0x7e7d7ee0);
#line 83
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Packet$setPayloadLength(message_t *arg_0x7e7d6570, uint8_t arg_0x7e7d66f8);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$postTask(void);
# 67 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
static  am_addr_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$destination(message_t *arg_0x7e9f2be0);
#line 136
static  am_id_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$type(message_t *arg_0x7e9e6120);
# 143 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
enum /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$__nesc_unnamed4319 {
#line 143
  AMQueueImplP$0$errorTask = 15U
};
#line 143
typedef int /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$__nesc_sillytask_errorTask[/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask];
#line 51
enum /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$__nesc_unnamed4320 {
  AMQueueImplP$0$QUEUE_EMPTY = 255
};



#line 55
typedef struct /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$__nesc_unnamed4321 {
  message_t *msg;
} /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue_entry_t;

uint8_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY;
/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue_entry_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[1];
static void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$tryToSend(void);

static inline  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Init$init(void);




static inline void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$nextPacket(void);
#line 96
static inline  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$send(uint8_t clientId, message_t *msg, uint8_t len);
#line 143
static inline  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$runTask(void);







static void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$tryToSend(void);
#line 166
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$sendDone(am_id_t id, message_t *msg, error_t err);
#line 179
static inline  void */*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$getPayload(uint8_t id, message_t *m);



static inline   void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$default$sendDone(uint8_t id, message_t *msg, error_t err);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$postTask(void);
#line 56
static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$postTask(void);
#line 56
static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$postTask(void);
# 33 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeInput(void);
#line 32
static   bool /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$get(void);


static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput(void);
#line 29
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set(void);
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$clr(void);




static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$makeOutput(void);
#line 29
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set(void);
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr(void);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$val_t arg_0x7e9e1bb0);
#line 63
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$val_t arg_0x7e9e1bb0);
# 62 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$startOneShot(uint32_t arg_0x7ea64338);




static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop(void);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$postTask(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630);
# 189 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
enum /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_unnamed4322 {
#line 189
  SensirionSht11P$0$TempReadDoneSucc = 16U
};
#line 189
typedef int /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_sillytask_TempReadDoneSucc[/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc];





enum /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_unnamed4323 {
#line 195
  SensirionSht11P$0$TempReadDoneFail = 17U
};
#line 195
typedef int /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_sillytask_TempReadDoneFail[/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail];





enum /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_unnamed4324 {
#line 201
  SensirionSht11P$0$HumiReadDoneSucc = 18U
};
#line 201
typedef int /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_sillytask_HumiReadDoneSucc[/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc];





enum /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_unnamed4325 {
#line 207
  SensirionSht11P$0$HumiReadDoneFail = 19U
};
#line 207
typedef int /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$__nesc_sillytask_HumiReadDoneFail[/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail];
#line 31
 bool /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status;
 uint16_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$sht11_temp;
#line 32
 uint16_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$sht11_humi;
 uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$ShtDBG[64];




static void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_connectionreset(void);



static error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$get_sht11_hanback_data(uint8_t Sensor_Mode);



static inline  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Init$init(void);









static inline  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$read(void);








static  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$read(void);










uint8_t volatile /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay;










static uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_write_byte(uint8_t value);
#line 112
static uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_read_byte(uint8_t ack);
#line 140
static void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_transstart(void);
#line 167
static void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_connectionreset(void);
#line 187
 uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode;
#line 187
 uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CounterStopFlag;

static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$runTask(void);





static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$runTask(void);





static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$runTask(void);





static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$runTask(void);






static uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_measure(void);
#line 252
static inline   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_INT$fired(void);




static error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$get_sht11_hanback_data(uint8_t Sensor_Mode);
#line 280
static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$fired(void);
# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
static   void HplCC2430InterruptC$INT_P06$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P15$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P10$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P20$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P01$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P13$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P23$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P04$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P07$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P16$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P11$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P21$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P02$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P14$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P24$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P05$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P17$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P00$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P12$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P22$fired(void);
#line 57
static   void HplCC2430InterruptC$INT_P03$fired(void);
# 40 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P00$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P01$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P02$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P03$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P04$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P05$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P06$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P07$default$fired(void);


static inline    void HplCC2430InterruptC$INT_P11$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P12$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P13$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P14$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P15$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P16$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P17$default$fired(void);

static inline    void HplCC2430InterruptC$INT_P20$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P21$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P22$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P23$default$fired(void);
static inline    void HplCC2430InterruptC$INT_P24$default$fired(void);



void __vector_13(void)   __attribute((interrupt)) ;
#line 106
void __vector_15(void)   __attribute((interrupt)) ;
#line 145
void __vector_6(void)   __attribute((interrupt)) ;
# 66 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcControl.nc"
static  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$AdcControl$enable(uint8_t arg_0x7e4783a8, uint8_t arg_0x7e478538, uint8_t arg_0x7e4786c0);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$val_t arg_0x7e9e1bb0);
#line 55
static  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$read(void);
# 21 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/PhotoP.nc"
static inline  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Init$init(void);





static inline  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$read(void);



static inline  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$readDone(error_t result, int16_t val);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t AdcP$signalReadDone$postTask(void);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void AdcP$Read$readDone(
# 43 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
uint8_t arg_0x7e467540, 
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
error_t arg_0x7e9e1a28, AdcP$Read$val_t arg_0x7e9e1bb0);
# 121 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
enum AdcP$__nesc_unnamed4326 {
#line 121
  AdcP$signalReadDone = 20U
};
#line 121
typedef int AdcP$__nesc_sillytask_signalReadDone[AdcP$signalReadDone];
#line 53
uint8_t AdcP$references[2U];
uint8_t AdcP$resolutions[2U];
uint8_t AdcP$inputs[2U];
bool AdcP$inUse[2U];

uint8_t AdcP$counter;
#line 58
uint8_t AdcP$seq;
uint8_t AdcP$lastId;


static  error_t AdcP$Init$init(void);
#line 79
static  void AdcP$AdcControl$enable(uint8_t id, uint8_t reference, uint8_t resolution, uint8_t input);
#line 122
int16_t AdcP$value;
static inline  error_t AdcP$Read$read(uint8_t id);
#line 157
void __vector_1(void)   __attribute((interrupt)) ;









static inline  void AdcP$signalReadDone$runTask(void);
#line 197
static inline   void AdcP$Read$default$readDone(uint8_t id, error_t result, int16_t val);
# 66 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcControl.nc"
static  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$AdcControl$enable(uint8_t arg_0x7e4783a8, uint8_t arg_0x7e478538, uint8_t arg_0x7e4786c0);
# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
static  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Upper_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Upper_Read$val_t arg_0x7e9e1bb0);
# 21 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/UltraredP.nc"
static inline  error_t /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Init$init(void);









static inline  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$ADC_Read$readDone(error_t result, int16_t val);
# 88 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$startDone(error_t arg_0x7ea00b18);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$postTask(void);
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$sendDone(
# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
am_id_t arg_0x7e4232f8, 
# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48);
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
static  message_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$receive(
# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
am_id_t arg_0x7e423c28, 
# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68);
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static   error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$postTask(void);
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
static   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630);
# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
static  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$StdControl$start(void);
# 138 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
enum /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$__nesc_unnamed4327 {
#line 138
  SerialActiveMessageP$0$SendDoneTask = 21U
};
#line 138
typedef int /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$__nesc_sillytask_SendDoneTask[/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask];










enum /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$__nesc_unnamed4328 {
#line 149
  SerialActiveMessageP$0$SignalToUARTRecv = 22U
};
#line 149
typedef int /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$__nesc_sillytask_SignalToUARTRecv[/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv];
#line 31
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$NowReceiving;
#line 31
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex;
#line 31
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Escape_Flag;
#line 31
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[127];
#line 31
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvAckType;
#line 31
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvSeq;
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[127];
#line 32
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Sendingid;
#line 32
 uint8_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendProcessing;
 message_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$UartRecvMessag;
#line 33
 message_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Sending_msg;

static inline  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$start(void);
#line 55
static inline serial_header_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$getHeader(message_t *msg);





static  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$send(am_id_t id, am_addr_t dest, message_t *msg, uint8_t len);
#line 122
static inline   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$default$sendDone(uint8_t id, message_t *msg, error_t result);










static inline   message_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$default$receive(uint8_t id, message_t *msg, void *payload, uint8_t len);




static inline  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$runTask(void);




static inline   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGIdle$UARTIdle(void);





static inline  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$runTask(void);








static inline   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGRecv$UARTRecv(uint8_t recv_Char);
#line 265
static inline  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMPacket$setSource(message_t *amsg, am_addr_t addr);
# 41 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
static   error_t RFID_ControlM$HPLUART$put(uint8_t arg_0x7e645a28);
# 29 "RFID_Control.nc"
static   void RFID_ControlM$RFID_Control$RData_15693_Done(char arg_0x7e9c51a8, uint8_t *arg_0x7e9c5350, char arg_0x7e9c54d0);
#line 27
static   void RFID_ControlM$RFID_Control$GetID_14443A_Done(char arg_0x7e9d01c8, uint8_t *arg_0x7e9d0370, char arg_0x7e9d04f0);


static   void RFID_ControlM$RFID_Control$WData_15693_Done(char arg_0x7e9c5988);
#line 28
static   void RFID_ControlM$RFID_Control$GetID_15693_Done(char arg_0x7e9d09a8, uint8_t *arg_0x7e9d0b50, char arg_0x7e9d0cd0);
# 31 "RFID_ControlM.nc"
static void RFID_ControlM$UARTSend(uint8_t *data, uint8_t len);
static inline void RFID_ControlM$processing_recvData(void);
static inline void RFID_ControlM$gen15693crc(uint8_t *data, uint8_t len, uint8_t *byte1, uint8_t *byte2);





 bool RFID_ControlM$state = 0;
 uint8_t RFID_ControlM$str_buff[128];
 uint16_t RFID_ControlM$buff_start = 0;
 uint16_t RFID_ControlM$buff_end = 0;


 char RFID_ControlM$GetID14443[5] = { 0x02, 0x03, 0x6B, 0x68, 0x03 };
 char RFID_ControlM$StartComm15693[9] = { 0x02, 0x07, 0xF1, 0x33, 0xEB, 0x80, 0x02, 0xAC, 0x03 };
 char RFID_ControlM$GetID15693[11] = { 0x02, 0x09, 0x81, 0x08, 0x26, 0x01, 0x00, 0xF6, 0x0A, 0x5B, 0x03 };
 char RFID_ControlM$ReadData15693[12] = { 0x02, 0x0A, 0x88, 0x38, 0x02, 0x23, 0x00, 0x00, 0xF7, 0x29, 0x45, 0x03 };

 char RFID_ControlM$SetMemoryAsscess[10] = { 0x02, 0x08, 0xF2, 0x08, 0x33, 0xEB, 0x80, 0x02, 0xA8, 0x03 };

 uint8_t RFID_ControlM$RFID_State;
 uint8_t RFID_ControlM$RFID_CardType = 0;

enum RFID_ControlM$__nesc_unnamed4329 {
#line 55
  RFID_ControlM$RFID_NULL, RFID_ControlM$RFID14443A_GETID, RFID_ControlM$RFID15693_GETID, RFID_ControlM$RFID15693_RDATA, RFID_ControlM$RFID15693_WDATA, 
  RFID_ControlM$RFID14443A_GETID_START, RFID_ControlM$RFID15693_GETID_START, RFID_ControlM$RFID15693_RDATA_START, RFID_ControlM$RFID15693_WDATA_START, 
  RFID_ControlM$RFID15693_RDATA_MEM, RFID_ControlM$RFID15693_WDATA_MEM
};






 uint8_t RFID_ControlM$RFID_Write_Buff[32];
 uint8_t RFID_ControlM$RFID_Write_Buff_Size;

 uint8_t RFID_ControlM$RecvBuff_From_RFID[32];
 uint8_t RFID_ControlM$RBuff_Index;
 uint8_t RFID_ControlM$CheckSum_Index;

 uint8_t RFID_ControlM$UID15693[10][8];
 uint8_t RFID_ControlM$UID15693Index = 0;
#line 158
static inline   void RFID_ControlM$RFID_Control$RData_15693(char BlockAddr);
#line 223
static inline   void RFID_ControlM$HPLUART$get(uint8_t data);
#line 243
static inline void RFID_ControlM$processing_recvData(void);
#line 396
static inline   void RFID_ControlM$HPLUART$putDone(void);
#line 421
static void RFID_ControlM$UARTSend(uint8_t *data, uint8_t len);
#line 450
static inline void RFID_ControlM$gen15693crc(uint8_t *data, uint8_t len, uint8_t *byte1, uint8_t *byte2);
# 112 "/opt/tinyos-2.x/tos/chips/mcs51/mcs51hardware.h"
 __inline __nesc_atomic_t __nesc_atomic_start(void )
#line 112
{
  __nesc_atomic_t tmp = EA;

  EA = 0;
  return tmp;
}

 __inline void __nesc_atomic_end(__nesc_atomic_t oldSreg)
#line 119
{
  EA = oldSreg;
}

# 118 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
static inline  void SchedulerBasicP$Scheduler$init(void)
{
  /* atomic removed: atomic calls only */
  {
    uint8_t i;

#line 123
    for (i = 0; i < sizeof SchedulerBasicP$m_next; i++) 
      SchedulerBasicP$m_next[i] = 255;
    SchedulerBasicP$m_head = 255;
    SchedulerBasicP$m_tail = 255;
  }
}

# 46 "/opt/tinyos-2.x/tos/interfaces/Scheduler.nc"
inline static  void RealMainP$Scheduler$init(void){
#line 46
  SchedulerBasicP$Scheduler$init();
#line 46
}
#line 46
# 106 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P14$set(void)
#line 106
{
#line 106
  P1_4 = 1;
}

# 29 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led2$set(void){
#line 29
  HplCC2430GeneralIOC$P14$set();
#line 29
}
#line 29
# 105 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P13$set(void)
#line 105
{
#line 105
  P1_3 = 1;
}

# 29 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led1$set(void){
#line 29
  HplCC2430GeneralIOC$P13$set();
#line 29
}
#line 29
# 104 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P12$set(void)
#line 104
{
#line 104
  P1_2 = 1;
}

# 29 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led0$set(void){
#line 29
  HplCC2430GeneralIOC$P12$set();
#line 29
}
#line 29
# 106 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P14$makeOutput(void)
#line 106
{
#line 106
  P1_DIR |= (unsigned char )(unsigned char )(1 << 4);
}

# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led2$makeOutput(void){
#line 35
  HplCC2430GeneralIOC$P14$makeOutput();
#line 35
}
#line 35
# 105 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P13$makeOutput(void)
#line 105
{
#line 105
  P1_DIR |= (unsigned char )(unsigned char )(1 << 3);
}

# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led1$makeOutput(void){
#line 35
  HplCC2430GeneralIOC$P13$makeOutput();
#line 35
}
#line 35
# 104 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P12$makeOutput(void)
#line 104
{
#line 104
  P1_DIR |= (unsigned char )(unsigned char )(1 << 2);
}

# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led0$makeOutput(void){
#line 35
  HplCC2430GeneralIOC$P12$makeOutput();
#line 35
}
#line 35
# 45 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline  error_t LedsP$Init$init(void)
#line 45
{
  /* atomic removed: atomic calls only */
#line 46
  {
    ;
    LedsP$Led0$makeOutput();
    LedsP$Led1$makeOutput();
    LedsP$Led2$makeOutput();
    LedsP$Led0$set();
    LedsP$Led1$set();
    LedsP$Led2$set();
  }
  return SUCCESS;
}

# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
inline static  error_t PlatformP$LedsInit$init(void){
#line 51
  unsigned char result;
#line 51

#line 51
  result = LedsP$Init$init();
#line 51

#line 51
  return result;
#line 51
}
#line 51
# 100 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P07$clr(void)
#line 100
{
#line 100
  P0_7 = 0;
}

# 30 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void PlatformP$VDD_PW_CTRL$clr(void){
#line 30
  HplCC2430GeneralIOC$P07$clr();
#line 30
}
#line 30
# 100 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P07$makeOutput(void)
#line 100
{
#line 100
  P0_DIR |= (unsigned char )(unsigned char )(1 << 7);
}

# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void PlatformP$VDD_PW_CTRL$makeOutput(void){
#line 35
  HplCC2430GeneralIOC$P07$makeOutput();
#line 35
}
#line 35
# 10 "/opt/tinyos-2.x/tos/platforms/cc2431/PlatformP.nc"
static inline  error_t PlatformP$Init$init(void)
#line 10
{
  uint8_t new_clkcon;




  TOS_NODE_ID = 1;



  SLEEP = (SLEEP & (unsigned char )~CC2430_SLEEP_MODE_MASK) | CC2430_SLEEP_POWERMODE_0;


  SLEEP &= (unsigned char )~ (unsigned char )(1 << CC2430_SLEEP_OSC_PD);
  while (!(SLEEP & (unsigned char )(1 << CC2430_SLEEP_XOSC_STB))) ;

  new_clkcon = 0x0;
  new_clkcon = (new_clkcon & (unsigned char )~CC2430_CLKCON_TICKSPD_MASK) | CC2430_TICKF_DIV_1;
  new_clkcon &= (unsigned char )~ (unsigned char )(1 << CC2430_CLKCON_OSC32K);
  new_clkcon &= (unsigned char )~ (unsigned char )(1 << CC2430_CLKCON_OSC);

  new_clkcon |= (unsigned char )(1 << CC2430_CLKCON_TICKSPD);

  CLKCON = new_clkcon;
  while (CLKCON != new_clkcon) ;

  PlatformP$VDD_PW_CTRL$makeOutput();
  PlatformP$VDD_PW_CTRL$clr();


  PlatformP$LedsInit$init();
  return SUCCESS;
}

# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
inline static  error_t RealMainP$PlatformInit$init(void){
#line 51
  unsigned char result;
#line 51

#line 51
  result = PlatformP$Init$init();
#line 51

#line 51
  return result;
#line 51
}
#line 51
# 54 "/opt/tinyos-2.x/tos/interfaces/Scheduler.nc"
inline static  bool RealMainP$Scheduler$runNextTask(void){
#line 54
  unsigned char result;
#line 54

#line 54
  result = SchedulerBasicP$Scheduler$runNextTask();
#line 54

#line 54
  return result;
#line 54
}
#line 54
# 190 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Serial_Send$sendDone(message_t *msg, error_t error)
#line 190
{
}

# 122 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$default$sendDone(uint8_t id, message_t *msg, error_t result)
#line 122
{
}

# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$sendDone(am_id_t arg_0x7e4232f8, message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48){
#line 99
  switch (arg_0x7e4232f8) {
#line 99
    case SERIAL_ADHOC:
#line 99
      Adhoc_APPM$Serial_Send$sendDone(arg_0x7ea128c0, arg_0x7ea12a48);
#line 99
      break;
#line 99
    default:
#line 99
      /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$default$sendDone(arg_0x7e4232f8, arg_0x7ea128c0, arg_0x7ea12a48);
#line 99
      break;
#line 99
    }
#line 99
}
#line 99
# 138 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$runTask(void)
#line 138
{
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendProcessing = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$sendDone(/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Sendingid, /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Sending_msg, SUCCESS);
}

# 191 "Adhoc_APPM.nc"
static inline  message_t *Adhoc_APPM$Serial_Receive$receive(message_t *msg, void *payload, uint8_t len)
#line 191
{
#line 191
  return msg;
}

# 133 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline   message_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$default$receive(uint8_t id, message_t *msg, void *payload, uint8_t len)
#line 133
{
  return msg;
}

# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
inline static  message_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$receive(am_id_t arg_0x7e423c28, message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68){
#line 67
  struct message_t *result;
#line 67

#line 67
  switch (arg_0x7e423c28) {
#line 67
    case SERIAL_ADHOC:
#line 67
      result = Adhoc_APPM$Serial_Receive$receive(arg_0x7ea05740, arg_0x7ea058e0, arg_0x7ea05a68);
#line 67
      break;
#line 67
    default:
#line 67
      result = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$default$receive(arg_0x7e423c28, arg_0x7ea05740, arg_0x7ea058e0, arg_0x7ea05a68);
#line 67
      break;
#line 67
    }
#line 67

#line 67
  return result;
#line 67
}
#line 67
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
inline static   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630){
#line 30
  SCSuartDBGM$SCSuartDBG$UARTSend(arg_0x7e9c24a8, arg_0x7e9c2630);
#line 30
}
#line 30
# 149 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$runTask(void)
#line 149
{
  cc2430_header_t *CC2430_pack = (cc2430_header_t *)&/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$UartRecvMessag;

#line 151
  if (/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvAckType == SERIAL_PROTO_PACKET_ACK) {
      uint8_t ACKpacket[6] = { 0x7E, 0x43, 0x00, 0x9F, 0x58, 0x7E };

#line 153
      /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBG$UARTSend(ACKpacket, 6);
    }
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Receive$receive(CC2430_pack->type, &/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$UartRecvMessag, /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$UartRecvMessag.data, CC2430_pack->length);
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t Adhoc_APPM$transmit_frame$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(Adhoc_APPM$transmit_frame);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 166 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Read_Photo$readDone(error_t err, uint16_t val)
#line 166
{
  if (err == SUCCESS) {
    Adhoc_APPM$myPhoto = val;
    }
#line 169
  Adhoc_APPM$transmit_frame$postTask();
}

# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$val_t arg_0x7e9e1bb0){
#line 63
  Adhoc_APPM$Read_Photo$readDone(arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
}
#line 63
# 31 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/PhotoP.nc"
static inline  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$readDone(error_t result, int16_t val)
#line 31
{
  /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$readDone(result, val);
}

# 184 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Read_Ultrared$readDone(error_t err, uint16_t val)
#line 184
{
  if (err == SUCCESS) {
    Adhoc_APPM$myUltrared = val;
    }
#line 187
  Adhoc_APPM$transmit_frame$postTask();
}

# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Upper_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Upper_Read$val_t arg_0x7e9e1bb0){
#line 63
  Adhoc_APPM$Read_Ultrared$readDone(arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
}
#line 63
# 31 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/UltraredP.nc"
static inline  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$ADC_Read$readDone(error_t result, int16_t val)
#line 31
{
  /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Upper_Read$readDone(result, val);
}

# 197 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
static inline   void AdcP$Read$default$readDone(uint8_t id, error_t result, int16_t val)
#line 197
{
}

# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  void AdcP$Read$readDone(uint8_t arg_0x7e467540, error_t arg_0x7e9e1a28, AdcP$Read$val_t arg_0x7e9e1bb0){
#line 63
  switch (arg_0x7e467540) {
#line 63
    case /*Adhoc_APP.PhotoSensorC.AdcC*/AdcC$0$ID:
#line 63
      /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$readDone(arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
      break;
#line 63
    case /*Adhoc_APP.UltraredSensorC.AdcC*/AdcC$1$ID:
#line 63
      /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$ADC_Read$readDone(arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
      break;
#line 63
    default:
#line 63
      AdcP$Read$default$readDone(arg_0x7e467540, arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
      break;
#line 63
    }
#line 63
}
#line 63
# 167 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
static inline  void AdcP$signalReadDone$runTask(void)
#line 167
{
  uint8_t tmp;

  if (AdcP$lastId < 2U) {

      tmp = AdcP$lastId;
      AdcP$lastId = 2U;

      switch (AdcP$resolutions[tmp]) {
          case 0x00: 
            AdcP$value >>= 8;
          break;
          case 0x10: 
            AdcP$value >>= 6;
          break;
          case 0x20: 
            AdcP$value >>= 5;
          break;
          case 0x30: 
            AdcP$value >>= 3;
          break;
        }




      AdcP$Read$readDone(tmp, SUCCESS, AdcP$value);
    }
}

# 91 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
static inline bool SchedulerBasicP$isWaiting(uint8_t id)
{
  return SchedulerBasicP$m_next[id] != 255 || SchedulerBasicP$m_tail == id;
}

static inline bool SchedulerBasicP$pushTask(uint8_t id)
{
  if (!SchedulerBasicP$isWaiting(id)) 
    {
      if (SchedulerBasicP$m_head == 255) 
        {
          SchedulerBasicP$m_head = id;
          SchedulerBasicP$m_tail = id;
        }
      else 
        {
          SchedulerBasicP$m_next[SchedulerBasicP$m_tail] = id;
          SchedulerBasicP$m_tail = id;
        }
      return TRUE;
    }
  else 
    {
      return FALSE;
    }
}

# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  error_t Adhoc_APPM$Read_Humi$read(void){
#line 55
  unsigned char result;
#line 55

#line 55
  result = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$read();
#line 55

#line 55
  return result;
#line 55
}
#line 55
# 172 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Read_Temp$readDone(error_t err, uint16_t val)
#line 172
{
  if (err == SUCCESS) {
    Adhoc_APPM$Raw_Temp = val;
    }
#line 175
  Adhoc_APPM$Read_Humi$read();
}

# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$val_t arg_0x7e9e1bb0){
#line 63
  Adhoc_APPM$Read_Temp$readDone(arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
}
#line 63
# 98 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$stop(uint8_t num)
#line 98
{
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[num].mState = 0;
}

# 67 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop(void){
#line 67
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$stop(4U);
#line 67
}
#line 67
# 189 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$runTask(void)
#line 189
{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 0;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$readDone(SUCCESS, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$sht11_temp);
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail);
#line 56

#line 56
  return result;
#line 56
}
#line 56
inline static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 280 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$fired(void)
#line 280
{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CounterStopFlag = 1;
  if (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode == 0) {
    /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$postTask();
    }
  else {
#line 285
    /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$postTask();
    }
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t HAL_CC2430ControlM$sendPacketDoneFAILTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$sendPacketDoneFAILTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 133 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline void HAL_CC2430ControlM$flushTXBufferTask(void)
#line 133
{
  RFST = 0xE7;
#line 134
  ;
}

#line 238
static inline  void HAL_CC2430ControlM$ACK_TimeOut$fired(void)
#line 238
{
  HAL_CC2430ControlM$transmitInProgress = FALSE;
  HAL_CC2430ControlM$WaitACK_Flag = 0;
  HAL_CC2430ControlM$flushTXBufferTask();
  HAL_CC2430ControlM$SendDoneError = 0x22;
  HAL_CC2430ControlM$sendPacketDoneFAILTask$postTask();
}

#line 229
static inline  void HAL_CC2430ControlM$TX_TimeOut$fired(void)
#line 229
{


  HAL_CC2430ControlM$transmitInProgress = FALSE;
  HAL_CC2430ControlM$flushTXBufferTask();
  HAL_CC2430ControlM$SendDoneError = 0x21;
  HAL_CC2430ControlM$sendPacketDoneFAILTask$postTask();
}

# 214 "FloodingM.nc"
static inline  void FloodingM$Timer$fired(void)
#line 214
{
}

# 94 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startOneShot(uint8_t num, uint32_t dt)
#line 94
{
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$startTimer(num, dt, TRUE);
}

# 62 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$startOneShot(uint32_t arg_0x7ea64338){
#line 62
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startOneShot(4U, arg_0x7ea64338);
#line 62
}
#line 62
# 56 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$read(void)
#line 56
{
  if (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status == 1) {
    return FALSE;
    }
#line 59
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 1;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$startOneShot(12);
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$get_sht11_hanback_data(0);
  return SUCCESS;
}

# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  error_t Adhoc_APPM$Read_Temp$read(void){
#line 55
  unsigned char result;
#line 55

#line 55
  result = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$read();
#line 55

#line 55
  return result;
#line 55
}
#line 55
# 450 "RFID_ControlM.nc"
static inline void RFID_ControlM$gen15693crc(uint8_t *data, uint8_t len, uint8_t *byte1, uint8_t *byte2)
#line 450
{
  const uint16_t POLYNOMIAL = 0x8408;
  const uint16_t PRESET_VALUE = 0xFFFF;

  uint16_t current_crc_value = PRESET_VALUE;

  int i;
#line 456
  int j;

#line 457
  for (i = 0; i < len; i++) {
      current_crc_value = current_crc_value ^ (unsigned int )data[i];

      for (j = 0; j < 8; j++) {
          if (current_crc_value & 0x0001) {
              current_crc_value = (current_crc_value >> 1) ^ POLYNOMIAL;
            }
          else 
#line 463
            {
              current_crc_value = current_crc_value >> 1;
            }
        }
    }
  current_crc_value = ~current_crc_value & 0xFFFF;

  *byte1 = (uint8_t )(current_crc_value & 0xFF);
  *byte2 = (uint8_t )(current_crc_value >> 8);
}

#line 158
static inline   void RFID_ControlM$RFID_Control$RData_15693(char BlockAddr)
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 160
    {
      uint8_t i;
#line 161
      uint8_t Check_Sum_ = 0;
#line 161
      uint8_t CrcL;
#line 161
      uint8_t CrcH;

#line 161
      ;

      RFID_ControlM$ReadData15693[6] = BlockAddr;
      RFID_ControlM$gen15693crc(RFID_ControlM$ReadData15693 + 4, 4, &CrcL, &CrcH);
      RFID_ControlM$ReadData15693[8] = CrcL;
      RFID_ControlM$ReadData15693[9] = CrcH;
      for (i = 1; i < 10; i++) 
        Check_Sum_ = Check_Sum_ ^ RFID_ControlM$ReadData15693[i];
      RFID_ControlM$ReadData15693[10] = Check_Sum_;

      if (RFID_ControlM$RFID_CardType == 2) {
          RFID_ControlM$RBuff_Index = 0;
          RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_RDATA_MEM;
          RFID_ControlM$UARTSend(RFID_ControlM$SetMemoryAsscess, 10);
        }
      else 
#line 175
        {
          RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_RDATA_START;
          RFID_ControlM$RBuff_Index = 0;
          RFID_ControlM$UARTSend(RFID_ControlM$StartComm15693, 9);
        }
    }
#line 180
    __nesc_atomic_end(__nesc_atomic); }
}

# 24 "RFID_Control.nc"
inline static   void Adhoc_APPM$RFID_Control$RData_15693(char arg_0x7e9d1538){
#line 24
  RFID_ControlM$RFID_Control$RData_15693(arg_0x7e9d1538);
#line 24
}
#line 24
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t AdcP$signalReadDone$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(AdcP$signalReadDone);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 123 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
static inline  error_t AdcP$Read$read(uint8_t id)
#line 123
{





  if (AdcP$lastId < 2U) {
      return FAIL;
    }
  else 
#line 131
    {


      AdcP$lastId = id;

      ADCCFG |= 0x01 << AdcP$inputs[id];



      ADCCON2 = (AdcP$references[id] | AdcP$resolutions[id]) | AdcP$inputs[id];
      do {
#line 141
          do {
#line 141
              ADCCON1 |= 0x30;
            }
          while (
#line 141
          0);
#line 141
          ADCCON1 |= 0x40;
        }
      while (
#line 141
      0);
      while ((ADCCON1 & 0x80) == 0) ;



      AdcP$value = (uint16_t )ADCL;
      AdcP$value |= (uint16_t )(ADCH << 8);

      AdcP$signalReadDone$postTask();
      return SUCCESS;
    }
}

# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$read(void){
#line 55
  unsigned char result;
#line 55

#line 55
  result = AdcP$Read$read(/*Adhoc_APP.PhotoSensorC.AdcC*/AdcC$0$ID);
#line 55

#line 55
  return result;
#line 55
}
#line 55
# 27 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/PhotoP.nc"
static inline  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$read(void)
#line 27
{
  return /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$ADC_Read$read();
}

# 55 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  error_t Adhoc_APPM$Read_Photo$read(void){
#line 55
  unsigned char result;
#line 55

#line 55
  result = /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Upper_Read$read();
#line 55

#line 55
  return result;
#line 55
}
#line 55
# 97 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Timer$fired(void)
#line 97
{
  uint8_t block = 0x05;

#line 99
  Adhoc_APPM$i++;
  Adhoc_APPM$i = Adhoc_APPM$i % 4;
  if (Adhoc_APPM$i == 2) {
    Adhoc_APPM$Read_Photo$read();
    }
#line 103
  if (Adhoc_APPM$i == 3) {
    Adhoc_APPM$RFID_Control$RData_15693(5);
    }
#line 105
  if (Adhoc_APPM$i == 0) {
    Adhoc_APPM$Read_Temp$read();
    }
}

# 102 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P10$set(void)
#line 102
{
#line 102
  P1_0 = 1;
}

# 29 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set(void){
#line 29
  HplCC2430GeneralIOC$P10$set();
#line 29
}
#line 29
# 103 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P11$clr(void)
#line 103
{
#line 103
  P1_1 = 0;
}

# 30 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr(void){
#line 30
  HplCC2430GeneralIOC$P11$clr();
#line 30
}
#line 30
# 103 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P11$set(void)
#line 103
{
#line 103
  P1_1 = 1;
}

# 29 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set(void){
#line 29
  HplCC2430GeneralIOC$P11$set();
#line 29
}
#line 29
# 102 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P10$clr(void)
#line 102
{
#line 102
  P1_0 = 0;
}

# 30 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$clr(void){
#line 30
  HplCC2430GeneralIOC$P10$clr();
#line 30
}
#line 30
# 102 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P10$makeInput(void)
#line 102
{
#line 102
  P1_DIR &= (unsigned char )~ (unsigned char )(1 << 0);
}

# 33 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeInput(void){
#line 33
  HplCC2430GeneralIOC$P10$makeInput();
#line 33
}
#line 33
# 102 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   bool HplCC2430GeneralIOC$P10$get(void)
#line 102
{
#line 102
  return P1_0 != 0;
}

# 32 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   bool /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$get(void){
#line 32
  unsigned char result;
#line 32

#line 32
  result = HplCC2430GeneralIOC$P10$get();
#line 32

#line 32
  return result;
#line 32
}
#line 32
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc);
#line 56

#line 56
  return result;
#line 56
}
#line 56
inline static   error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 59 "/opt/tinyos-2.x/tos/platforms/cc2431/HplSCS_Clock_Timer1P.nc"
static inline   uint8_t HplSCS_Clock_Timer1P$Alarm$getNow(void)
#line 59
{
  uint16_t r;

  (
#line 61
  (uint8_t *)&r)[0] = T1CNTL;
  ((uint8_t *)&r)[1] = T1CNTH;
  r = r / HplSCS_Clock_Timer1P$mscale;
  return r;
}

# 13 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
inline static   uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$getNow(void){
#line 13
  unsigned char result;
#line 13

#line 13
  result = HplSCS_Clock_Timer1P$Alarm$getNow();
#line 13

#line 13
  return result;
#line 13
}
#line 13
# 195 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$runTask(void)
#line 195
{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 0;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Temp_Read$readDone(FALSE, 0xFFFF);
}

# 178 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Read_Humi$readDone(error_t err, uint16_t val)
#line 178
{
  if (err == SUCCESS) {
    Adhoc_APPM$calc_SHT_(val, Adhoc_APPM$Raw_Temp);
    }
#line 181
  Adhoc_APPM$transmit_frame$postTask();
}

# 63 "/opt/tinyos-2.x/tos/interfaces/Read.nc"
inline static  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$readDone(error_t arg_0x7e9e1a28, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$val_t arg_0x7e9e1bb0){
#line 63
  Adhoc_APPM$Read_Humi$readDone(arg_0x7e9e1a28, arg_0x7e9e1bb0);
#line 63
}
#line 63
# 201 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$runTask(void)
#line 201
{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 0;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$readDone(SUCCESS, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$sht11_humi);
}

static inline  void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$runTask(void)
#line 207
{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 0;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$readDone(FALSE, 0xFFFF);
}

# 98 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline   void LedsP$Leds$led2Off(void)
#line 98
{
  LedsP$Led2$set();
  ;
#line 100
  ;
}

# 83 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
inline static   void Adhoc_APPM$Leds$led2Off(void){
#line 83
  LedsP$Leds$led2Off();
#line 83
}
#line 83
# 138 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Rout_Send$sendDone(message_t *msg, error_t error)
#line 138
{
  if (error == SUCCESS) {
      Adhoc_APPM$Leds$led2Off();
    }
}

# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void FloodingM$SendFromAPP$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48){
#line 99
  Adhoc_APPM$Rout_Send$sendDone(arg_0x7ea128c0, arg_0x7ea12a48);
#line 99
}
#line 99
# 145 "FloodingM.nc"
static inline  void FloodingM$SendToMAC$sendDone(message_t *msg, error_t error)
#line 145
{
  FloodingM$SendFromAPP$sendDone(msg, error);
}

# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$sendDone(message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48){
#line 99
  FloodingM$SendToMAC$sendDone(arg_0x7ea128c0, arg_0x7ea12a48);
#line 99
}
#line 99
# 57 "/opt/tinyos-2.x/tos/system/AMQueueEntryP.nc"
static inline  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$sendDone(message_t *m, error_t err)
#line 57
{
  /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$sendDone(m, err);
}

# 183 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static inline   void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$default$sendDone(uint8_t id, message_t *msg, error_t err)
#line 183
{
}

# 89 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
inline static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$sendDone(uint8_t arg_0x7e5d1940, message_t *arg_0x7e5e6190, error_t arg_0x7e5e6318){
#line 89
  switch (arg_0x7e5d1940) {
#line 89
    case 0U:
#line 89
      /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$sendDone(arg_0x7e5e6190, arg_0x7e5e6318);
#line 89
      break;
#line 89
    default:
#line 89
      /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$default$sendDone(arg_0x7e5d1940, arg_0x7e5e6190, arg_0x7e5e6318);
#line 89
      break;
#line 89
    }
#line 89
}
#line 89
# 143 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static inline  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$runTask(void)
#line 143
{
  message_t *msg = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current].msg;

#line 145
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current].msg = (void *)0;
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$sendDone(/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current, msg, FAIL);
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$tryToSend();
}

#line 68
static inline void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$nextPacket(void)
#line 68
{
  uint16_t i;
  uint8_t initial = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current;

#line 71
  if (initial == /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY) {
      initial = 0;
    }
  i = initial;
  for (; i < initial + 1; i++) {
      uint8_t client = (uint8_t )i % 1;

#line 77
      if (/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[client].msg != (void *)0) {
          /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current = client;
          return;
        }
    }
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY;
}

# 271 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  uint8_t CC2430ActiveMessageM$Packet$payloadLength(message_t *msg)
#line 271
{
  return ((cc2430_header_t *)msg)->length;
}

# 67 "/opt/tinyos-2.x/tos/interfaces/Packet.nc"
inline static  uint8_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Packet$payloadLength(message_t *arg_0x7e7d7ee0){
#line 67
  unsigned char result;
#line 67

#line 67
  result = CC2430ActiveMessageM$Packet$payloadLength(arg_0x7e7d7ee0);
#line 67

#line 67
  return result;
#line 67
}
#line 67
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 247 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  am_id_t CC2430ActiveMessageM$AMPacket$type(message_t *msg)
#line 247
{
  cc2430_header_t *header = (cc2430_header_t *)msg;

#line 249
  return header->type;
}

# 99 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void CC2430ActiveMessageM$AMSend$sendDone(am_id_t arg_0x7e7b4010, message_t *arg_0x7ea128c0, error_t arg_0x7ea12a48){
#line 99
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$sendDone(arg_0x7e7b4010, arg_0x7ea128c0, arg_0x7ea12a48);
#line 99
}
#line 99
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t CC2430ActiveMessageM$Backoff_Task$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(CC2430ActiveMessageM$Backoff_Task);
#line 56

#line 56
  return result;
#line 56
}
#line 56
inline static   error_t HAL_CC2430ControlM$transmitTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$transmitTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 187 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$CC2430_TX_RX$sendPacket(uint8_t *packet)
#line 187
{
  if (packet[0] > 127 || HAL_CC2430ControlM$transmitInProgress == TRUE) {
    return;
    }
#line 190
  memcpy(HAL_CC2430ControlM$transmitPacket, packet, packet[0]);
  HAL_CC2430ControlM$transmitPacketPtr = HAL_CC2430ControlM$transmitPacket;
  HAL_CC2430ControlM$transmitTask$postTask();
}

# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
inline static  void CC2430ActiveMessageM$CC2430_TX_RX$sendPacket(uint8_t *arg_0x7e7983c0){
#line 14
  HAL_CC2430ControlM$CC2430_TX_RX$sendPacket(arg_0x7e7983c0);
#line 14
}
#line 14
# 364 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  uint8_t HAL_CC2430ControlM$CC2430Control$GetCCA(void)
#line 364
{
#line 364
  return * (uint8_t_xdata *)0xDF62 & (unsigned char )(1 << CC2430_RFSTATUS_CCA);
}

# 27 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430Control.nc"
inline static  uint8_t CC2430ActiveMessageM$CC2430Control$GetCCA(void){
#line 27
  unsigned char result;
#line 27

#line 27
  result = HAL_CC2430ControlM$CC2430Control$GetCCA();
#line 27

#line 27
  return result;
#line 27
}
#line 27
# 70 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  void CC2430ActiveMessageM$BackoffTimer$fired(void)
#line 70
{
  if (CC2430ActiveMessageM$CC2430Control$GetCCA() == 1) {
      CC2430ActiveMessageM$CC2430_TX_RX$sendPacket((uint8_t *)CC2430ActiveMessageM$TX_Ready_Msg);
    }
  else {
      if (CC2430ActiveMessageM$NumReTX < 4) {
          CC2430ActiveMessageM$NumReTX++;
          CC2430ActiveMessageM$Backoff_Task$postTask();
        }
      else 
#line 78
        {
          CC2430ActiveMessageM$RF_Status = RF_IDLE;
          CC2430ActiveMessageM$NumReTX = 0;
          CC2430ActiveMessageM$AMSend$sendDone(CC2430ActiveMessageM$AMPacket$type((message_t *)CC2430ActiveMessageM$TX_Ready_Msg), (message_t *)CC2430ActiveMessageM$TX_Ready_Msg, FAIL);
        }
    }
}

# 16 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Backoff.nc"
inline static  void Hpl_Backoff_Timer3M$Backoff$fired(void){
#line 16
  CC2430ActiveMessageM$BackoffTimer$fired();
#line 16
}
#line 16
# 51 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_Backoff_Timer3M.nc"
static inline  void Hpl_Backoff_Timer3M$EventFired$runTask(void)
#line 51
{
#line 51
  Hpl_Backoff_Timer3M$Backoff$fired();
}

# 128 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline void HAL_CC2430ControlM$flushRXBufferTask(void)
#line 128
{
  RFST = 0xE6;
  RFST = 0xE6;
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t HAL_CC2430ControlM$ReceivedPacketDone$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$ReceivedPacketDone);
#line 56

#line 56
  return result;
#line 56
}
#line 56
inline static   error_t HAL_CC2430ControlM$sendPacketDoneSUCCTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$sendPacketDoneSUCCTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 67 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void HAL_CC2430ControlM$ACK_TimeOut$stop(void){
#line 67
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$stop(3U);
#line 67
}
#line 67
# 13 "/opt/tinyos-2.x/tos/platforms/cc2431/BusyWaitMicroC.nc"
static __inline   void BusyWaitMicroC$BusyWait$wait(uint16_t dt)
#line 13
{
  while (dt) {
      BusyWaitMicroC$MicroValue_ = 0;
      BusyWaitMicroC$MicroValue_ = 0;
      BusyWaitMicroC$MicroValue_ = 0;
      dt--;
    }
}

# 55 "/opt/tinyos-2.x/tos/lib/timer/BusyWait.nc"
inline static   void HAL_CC2430ControlM$BusyWait$wait(HAL_CC2430ControlM$BusyWait$size_type arg_0x7e716910){
#line 55
  BusyWaitMicroC$BusyWait$wait(arg_0x7e716910);
#line 55
}
#line 55
# 253 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$receivedPacketTask$runTask(void)
#line 253
{
  uint8_t frameLength;
#line 254
  uint8_t correlation;
#line 254
  uint8_t i;


  frameLength = RFD;

  if (frameLength < 127) {
      HAL_CC2430ControlM$receivedPacket[0] = frameLength;
    }
  else {

      HAL_CC2430ControlM$flushRXBufferTask();
      RFIF &= (unsigned char )~ (unsigned char )(1 << CC2430_RFIF_FIFOP);
      return;
    }


  if (frameLength > * (uint8_t_xdata *)0xDF53) {
      for (i = 0; i < 20; i++) {
          HAL_CC2430ControlM$BusyWait$wait(320);
          if (frameLength <= * (uint8_t_xdata *)0xDF53) {
            break;
            }
        }
      if (frameLength > * (uint8_t_xdata *)0xDF53) {
          HAL_CC2430ControlM$flushRXBufferTask();
          RFIF &= (unsigned char )~ (unsigned char )(1 << CC2430_RFIF_FIFOP);
          return;
        }
    }


  for (i = 0; i < frameLength; i++) {
      if (0 < * (uint8_t_xdata *)0xDF53 && * (uint8_t_xdata *)0xDF53 < 129) {
          HAL_CC2430ControlM$receivedPacket[i + 1] = RFD;
        }
      else 
#line 288
        {
          HAL_CC2430ControlM$flushRXBufferTask();
          RFIF &= (unsigned char )~ (unsigned char )(1 << CC2430_RFIF_FIFOP);
          return;
        }
    }


  if (HAL_CC2430ControlM$receivedPacket[frameLength] & 0x80) {



      if ((HAL_CC2430ControlM$receivedPacket[1] & 0x03) == IEEE154_TYPE_ACK) {
          if (HAL_CC2430ControlM$WaitACK_Flag) {
              HAL_CC2430ControlM$ACK_TimeOut$stop();
              HAL_CC2430ControlM$WaitACK_Flag = 0;
              HAL_CC2430ControlM$transmitInProgress = FALSE;
              HAL_CC2430ControlM$sendPacketDoneSUCCTask$postTask();
            }
        }
      else {
          HAL_CC2430ControlM$ReceivedPacketDone$postTask();
        }
    }

  HAL_CC2430ControlM$flushRXBufferTask();
  RFIF &= (unsigned char )~ (unsigned char )(1 << CC2430_RFIF_FIFOP);
}

# 261 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline   message_t *CC2430ActiveMessageM$Snoop$default$receive(am_id_t id, message_t *msg, void *payload, uint8_t len)
#line 261
{
  return msg;
}

# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
inline static  message_t *CC2430ActiveMessageM$Snoop$receive(am_id_t arg_0x7e7b30f8, message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68){
#line 67
  struct message_t *result;
#line 67

#line 67
    result = CC2430ActiveMessageM$Snoop$default$receive(arg_0x7e7b30f8, arg_0x7ea05740, arg_0x7ea058e0, arg_0x7ea05a68);
#line 67

#line 67
  return result;
#line 67
}
#line 67
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t FloodingM$Forwarding_task$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(FloodingM$Forwarding_task);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 154 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  void *CC2430ActiveMessageM$AMSend$getPayload(am_id_t id, message_t *m)
#line 154
{
  return CC2430ActiveMessageM$Packet$getPayload(m, (void *)0);
}

# 125 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void */*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$getPayload(am_id_t arg_0x7e5d0658, message_t *arg_0x7ea11520){
#line 125
  void *result;
#line 125

#line 125
  result = CC2430ActiveMessageM$AMSend$getPayload(arg_0x7e5d0658, arg_0x7ea11520);
#line 125

#line 125
  return result;
#line 125
}
#line 125
# 179 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static inline  void */*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$getPayload(uint8_t id, message_t *m)
#line 179
{
  return /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$getPayload(0, m);
}

# 114 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
inline static  void */*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$getPayload(message_t *arg_0x7e5e6dd8){
#line 114
  void *result;
#line 114

#line 114
  result = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$getPayload(0U, arg_0x7e5e6dd8);
#line 114

#line 114
  return result;
#line 114
}
#line 114
# 65 "/opt/tinyos-2.x/tos/system/AMQueueEntryP.nc"
static inline  void */*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$getPayload(message_t *m)
#line 65
{
  return /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$getPayload(m);
}

# 125 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void *FloodingM$SendToMAC$getPayload(message_t *arg_0x7ea11520){
#line 125
  void *result;
#line 125

#line 125
  result = /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$getPayload(arg_0x7ea11520);
#line 125

#line 125
  return result;
#line 125
}
#line 125
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t FloodingM$RecvToAPP_task$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(FloodingM$RecvToAPP_task);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 161 "FloodingM.nc"
static inline  message_t *FloodingM$RecvFromMAC$receive(message_t *msg, void *payload, uint8_t len)
#line 161
{

  Route_Msg *pack = (Route_Msg *)FloodingM$SendToMAC$getPayload(msg);

  if (pack->FinalDstAddr == TOS_NODE_ID) {


      if (!FloodingM$isRecvPrevious(msg)) 

        {
          memcpy((void *)&FloodingM$RecvMsg, (void *)msg, sizeof(message_t ));
          FloodingM$insertMSGtoRTable(msg);
          FloodingM$RecvToAPP_task$postTask();
        }
    }
  else {
      if (!FloodingM$isRecvPrevious(msg)) {
          if (pack->TTL > 0) {
              pack->TTL--;

              FloodingM$Forward_Buff_Index++;
              FloodingM$Forward_Buff_Index %= 5;
              memcpy((void *)&FloodingM$ForwardMsg[FloodingM$Forward_Buff_Index], (void *)msg, sizeof(message_t ));


              {
                Route_Msg Forward_NWKF;

                memcpy(&Forward_NWKF, FloodingM$SendToMAC$getPayload(&FloodingM$ForwardMsg[FloodingM$Forward_Buff_Index]), sizeof(Route_Msg ));
                Forward_NWKF.FrameControl = 5;
                if (Forward_NWKF.Dst2_for_multihop == 0xFFFE) {
                    Forward_NWKF.Dst2_for_multihop = TOS_NODE_ID;
                  }
                else 
#line 193
                  {
                    Forward_NWKF.Dst3_for_multihop = Forward_NWKF.Dst2_for_multihop;
                    Forward_NWKF.Dst2_for_multihop = TOS_NODE_ID;
                  }
                memcpy(FloodingM$SendToMAC$getPayload(&FloodingM$ForwardMsg[FloodingM$Forward_Buff_Index]), &Forward_NWKF, sizeof(Route_Msg ));
              }

              FloodingM$Forwarding_task$postTask();
            }
        }
    }
  return msg;
}

# 257 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline   message_t *CC2430ActiveMessageM$Receive$default$receive(am_id_t id, message_t *msg, void *payload, uint8_t len)
#line 257
{
  return msg;
}

# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
inline static  message_t *CC2430ActiveMessageM$Receive$receive(am_id_t arg_0x7e7b4940, message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68){
#line 67
  struct message_t *result;
#line 67

#line 67
  switch (arg_0x7e7b4940) {
#line 67
    case 11:
#line 67
      result = FloodingM$RecvFromMAC$receive(arg_0x7ea05740, arg_0x7ea058e0, arg_0x7ea05a68);
#line 67
      break;
#line 67
    default:
#line 67
      result = CC2430ActiveMessageM$Receive$default$receive(arg_0x7e7b4940, arg_0x7ea05740, arg_0x7ea058e0, arg_0x7ea05a68);
#line 67
      break;
#line 67
    }
#line 67

#line 67
  return result;
#line 67
}
#line 67
# 222 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  am_addr_t CC2430ActiveMessageM$AMPacket$destination(message_t *msg)
#line 222
{
  cc2430_header_t *header = (cc2430_header_t *)msg;

#line 224
  return header->dest;
}

#line 218
static inline  am_addr_t CC2430ActiveMessageM$AMPacket$address(void)
#line 218
{
  return TOS_NODE_ID;
}

#line 242
static inline  bool CC2430ActiveMessageM$AMPacket$isForMe(message_t *msg)
#line 242
{
  return CC2430ActiveMessageM$AMPacket$destination(msg) == CC2430ActiveMessageM$AMPacket$address() || 
  CC2430ActiveMessageM$AMPacket$destination(msg) == AM_BROADCAST_ADDR;
}

#line 176
static inline  void CC2430ActiveMessageM$CC2430_TX_RX$receivedPacket(uint8_t *RXPacket)
#line 176
{
  message_t *msg = (message_t *)RXPacket;
  cc2430_header_t *header = (cc2430_header_t *)msg->header;
  cc2430_metadata_t *metadata = (cc2430_metadata_t *)msg->metadata;

#line 198
  header->length -= 12;

  metadata->rssi = (char )msg->data[header->length];
  metadata->lqi = msg->data[header->length + 1] & 0x7F;
  metadata->crc = (msg->data[header->length + 1] & 0x80) >> 7;





  if (CC2430ActiveMessageM$AMPacket$isForMe(msg)) {
      CC2430ActiveMessageM$Receive$receive(CC2430ActiveMessageM$AMPacket$type(msg), msg, msg->data, header->length);
    }
  else {
      CC2430ActiveMessageM$Snoop$receive(CC2430ActiveMessageM$AMPacket$type(msg), msg, msg->data, header->length);
    }
}

# 17 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
inline static  void HAL_CC2430ControlM$CC2430_TX_RX$receivedPacket(uint8_t *arg_0x7e798eb0){
#line 17
  CC2430ActiveMessageM$CC2430_TX_RX$receivedPacket(arg_0x7e798eb0);
#line 17
}
#line 17
# 249 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$ReceivedPacketDone$runTask(void)
#line 249
{
  HAL_CC2430ControlM$CC2430_TX_RX$receivedPacket(HAL_CC2430ControlM$receivedPacket);
}

# 62 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void HAL_CC2430ControlM$ACK_TimeOut$startOneShot(uint32_t arg_0x7ea64338){
#line 62
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startOneShot(3U, arg_0x7ea64338);
#line 62
}
#line 62
# 210 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$ACK_TimerOutSetTask$runTask(void)
#line 210
{
  HAL_CC2430ControlM$ACK_TimeOut$startOneShot(0x10);
}

# 67 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void HAL_CC2430ControlM$TX_TimeOut$stop(void){
#line 67
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$stop(2U);
#line 67
}
#line 67
# 206 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$TX_TimeOutStopTask$runTask(void)
#line 206
{
  HAL_CC2430ControlM$TX_TimeOut$stop();
}

# 62 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void HAL_CC2430ControlM$TX_TimeOut$startOneShot(uint32_t arg_0x7ea64338){
#line 62
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startOneShot(2U, arg_0x7ea64338);
#line 62
}
#line 62
# 145 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$transmitTask$runTask(void)
#line 145
{
  uint8_t i;


  HAL_CC2430ControlM$flushTXBufferTask();


  if (!(* (uint8_t_xdata *)0xDF62 & (unsigned char )(1 << CC2430_RFSTATUS_CCA))) {
      HAL_CC2430ControlM$SendDoneError = 0x20;
      HAL_CC2430ControlM$sendPacketDoneFAILTask$postTask();
      return;
    }

  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 158
    {
      if (HAL_CC2430ControlM$transmitPacketPtr[1] & 0x20) {
          HAL_CC2430ControlM$WaitACK_Flag = 1;
        }
      else 
#line 161
        {
          HAL_CC2430ControlM$WaitACK_Flag = 0;
        }





      RFD = HAL_CC2430ControlM$transmitPacketPtr[0];

      for (i = 1; i < HAL_CC2430ControlM$transmitPacketPtr[0]; i++) {
          RFD = HAL_CC2430ControlM$transmitPacketPtr[i];
        }

      HAL_CC2430ControlM$transmitInProgress = TRUE;


      RFST = 0xE3;

      HAL_CC2430ControlM$TX_TimeOut$startOneShot(0x28);
    }
#line 181
    __nesc_atomic_end(__nesc_atomic); }


  return;
}

# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430_TX_RX.nc"
inline static  void HAL_CC2430ControlM$CC2430_TX_RX$sendPacketDone(uint8_t *arg_0x7e798870, error_t arg_0x7e7989f8){
#line 15
  CC2430ActiveMessageM$CC2430_TX_RX$sendPacketDone(arg_0x7e798870, arg_0x7e7989f8);
#line 15
}
#line 15
# 202 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$sendPacketDoneFAILTask$runTask(void)
#line 202
{
  HAL_CC2430ControlM$CC2430_TX_RX$sendPacketDone(HAL_CC2430ControlM$transmitPacketPtr, HAL_CC2430ControlM$SendDoneError);
}

#line 198
static inline  void HAL_CC2430ControlM$sendPacketDoneSUCCTask$runTask(void)
#line 198
{
  HAL_CC2430ControlM$CC2430_TX_RX$sendPacketDone(HAL_CC2430ControlM$transmitPacketPtr, SUCCESS);
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t Hpl_Backoff_Timer3M$EventFired$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(Hpl_Backoff_Timer3M$EventFired);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 58 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_Backoff_Timer3M.nc"
static inline  void Hpl_Backoff_Timer3M$Backoff$start(uint8_t dt)
#line 58
{
  uint8_t r;

  if (dt == 0) {
      Hpl_Backoff_Timer3M$EventFired$postTask();
      return;
    }
  else {
#line 64
    if (dt >= 12) {
        r = 254;
      }
    else 
#line 66
      {
        r = dt * 20;
#line 67
        ;
      }
    }
  T3CNT = 0;
  T3CC0 = r;
  T3IE = 1;
  T3CTL |= (unsigned char )(1 << CC2430_T34CTL_START);
}

# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Backoff.nc"
inline static  void CC2430ActiveMessageM$BackoffTimer$start(uint8_t arg_0x7e795a98){
#line 14
  Hpl_Backoff_Timer3M$Backoff$start(arg_0x7e795a98);
#line 14
}
#line 14
# 41 "/opt/tinyos-2.x/tos/interfaces/Random.nc"
inline static   uint16_t CC2430ActiveMessageM$Random$rand16(void){
#line 41
  unsigned short result;
#line 41

#line 41
  result = RandomC$Random$rand16();
#line 41

#line 41
  return result;
#line 41
}
#line 41
# 60 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  void CC2430ActiveMessageM$Backoff_Task$runTask(void)
#line 60
{
  uint16_t Ran_Backoff = CC2430ActiveMessageM$Random$rand16();

#line 62
  Ran_Backoff %= 12;




  CC2430ActiveMessageM$BackoffTimer$start(Ran_Backoff);
}

# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  error_t FloodingM$SendToMAC$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0){
#line 69
  unsigned char result;
#line 69

#line 69
  result = /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$send(arg_0x7ea13588, arg_0x7ea13738, arg_0x7ea138c0);
#line 69

#line 69
  return result;
#line 69
}
#line 69
# 156 "FloodingM.nc"
static inline  void FloodingM$Forwarding_task$runTask(void)
#line 156
{
  if (FloodingM$SendToMAC$send(FloodingM$Next_Addr, &FloodingM$ForwardMsg[FloodingM$Forward_Buff_Index], sizeof(Route_Msg )) == SUCCESS) {
    FloodingM$insertMSGtoRTable(&FloodingM$ForwardMsg[FloodingM$Forward_Buff_Index]);
    }
}

# 232 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  void CC2430ActiveMessageM$AMPacket$setDestination(message_t *msg, am_addr_t addr)
#line 232
{
  cc2430_header_t *header = (cc2430_header_t *)msg;

#line 234
  header->dest = addr;
}

# 92 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
inline static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMPacket$setDestination(message_t *arg_0x7e9f17a0, am_addr_t arg_0x7e9f1930){
#line 92
  CC2430ActiveMessageM$AMPacket$setDestination(arg_0x7e9f17a0, arg_0x7e9f1930);
#line 92
}
#line 92
# 252 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  void CC2430ActiveMessageM$AMPacket$setType(message_t *msg, am_id_t type)
#line 252
{
  cc2430_header_t *header = (cc2430_header_t *)msg;

#line 254
  header->type = type;
}

# 151 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
inline static  void /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMPacket$setType(message_t *arg_0x7e9e66a8, am_id_t arg_0x7e9e6830){
#line 151
  CC2430ActiveMessageM$AMPacket$setType(arg_0x7e9e66a8, arg_0x7e9e6830);
#line 151
}
#line 151
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$send(am_id_t arg_0x7e5d0658, am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0){
#line 69
  unsigned char result;
#line 69

#line 69
  result = CC2430ActiveMessageM$AMSend$send(arg_0x7e5d0658, arg_0x7ea13588, arg_0x7ea13738, arg_0x7ea138c0);
#line 69

#line 69
  return result;
#line 69
}
#line 69
# 67 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
inline static  am_addr_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$destination(message_t *arg_0x7e9f2be0){
#line 67
  unsigned short result;
#line 67

#line 67
  result = CC2430ActiveMessageM$AMPacket$destination(arg_0x7e9f2be0);
#line 67

#line 67
  return result;
#line 67
}
#line 67
#line 136
inline static  am_id_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$type(message_t *arg_0x7e9e6120){
#line 136
  unsigned char result;
#line 136

#line 136
  result = CC2430ActiveMessageM$AMPacket$type(arg_0x7e9e6120);
#line 136

#line 136
  return result;
#line 136
}
#line 136
# 275 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  void CC2430ActiveMessageM$Packet$setPayloadLength(message_t *msg, uint8_t len)
#line 275
{
  ((cc2430_header_t *)msg)->length = len;
}

# 83 "/opt/tinyos-2.x/tos/interfaces/Packet.nc"
inline static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Packet$setPayloadLength(message_t *arg_0x7e7d6570, uint8_t arg_0x7e7d66f8){
#line 83
  CC2430ActiveMessageM$Packet$setPayloadLength(arg_0x7e7d6570, arg_0x7e7d66f8);
#line 83
}
#line 83
# 96 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static inline  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$send(uint8_t clientId, message_t *msg, uint8_t len)
#line 96
{

  if (clientId > 1) {
#line 98
      return FAIL;
    }
#line 99
  if (/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[clientId].msg != (void *)0) {
#line 99
      return EBUSY;
    }
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[clientId].msg = msg;
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Packet$setPayloadLength(msg, len);

  if (/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current == /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY) {
      error_t err;
      am_id_t amId = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$type(msg);
      am_addr_t dest = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$destination(msg);

      ;
      /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current = clientId;

      err = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$send(amId, dest, msg, len);
      if (err != SUCCESS) {
          /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY;
          /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[clientId].msg = (void *)0;
        }
      return err;
    }
  return SUCCESS;
}

# 64 "/opt/tinyos-2.x/tos/interfaces/Send.nc"
inline static  error_t /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$send(message_t *arg_0x7e5e70d0, uint8_t arg_0x7e5e7258){
#line 64
  unsigned char result;
#line 64

#line 64
  result = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$send(0U, arg_0x7e5e70d0, arg_0x7e5e7258);
#line 64

#line 64
  return result;
#line 64
}
#line 64
# 104 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static inline   void HplCC2430GeneralIOC$P12$toggle(void)
#line 104
{
#line 104
  if (P1_2 == 0) {
#line 104
    P1_2 = 1;
    }
  else {
#line 104
    P1_2 = 0;
    }
}

# 31 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led0$toggle(void){
#line 31
  HplCC2430GeneralIOC$P12$toggle();
#line 31
}
#line 31
# 73 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline   void LedsP$Leds$led0Toggle(void)
#line 73
{
  LedsP$Led0$toggle();
  ;
#line 75
  ;
}

# 56 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
inline static   void Adhoc_APPM$Leds$led0Toggle(void){
#line 56
  LedsP$Leds$led0Toggle();
#line 56
}
#line 56
# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  error_t Adhoc_APPM$Serial_Send$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0){
#line 69
  unsigned char result;
#line 69

#line 69
  result = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$send(SERIAL_ADHOC, arg_0x7ea13588, arg_0x7ea13738, arg_0x7ea138c0);
#line 69

#line 69
  return result;
#line 69
}
#line 69
# 55 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline serial_header_t */*SerialActiveMessageC.AM*/SerialActiveMessageP$0$getHeader(message_t *msg)
#line 55
{
  char *ptr = (char *)msg;

#line 57
  ptr += 4;
  return (serial_header_t *)ptr;
}

#line 265
static inline  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMPacket$setSource(message_t *amsg, am_addr_t addr)
#line 265
{
  serial_header_t *header = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$getHeader(amsg);

#line 267
  header->src = addr;
}

# 110 "/opt/tinyos-2.x/tos/interfaces/AMPacket.nc"
inline static  void Adhoc_APPM$Serial_Packet$setSource(message_t *arg_0x7e9f0068, am_addr_t arg_0x7e9f01f8){
#line 110
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMPacket$setSource(arg_0x7e9f0068, arg_0x7e9f01f8);
#line 110
}
#line 110
# 125 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  void *Adhoc_APPM$Rout_Send$getPayload(message_t *arg_0x7ea11520){
#line 125
  void *result;
#line 125

#line 125
  result = FloodingM$SendFromAPP$getPayload(arg_0x7ea11520);
#line 125

#line 125
  return result;
#line 125
}
#line 125
# 144 "Adhoc_APPM.nc"
static inline  message_t *Adhoc_APPM$Rout_Receive$receive(message_t *msg, void *payload, uint8_t len)
#line 144
{

  uint8_t Serial_Len;

  if (TOS_NODE_ID == 50) {
      Adhoc_APP_Msg *pack = (Adhoc_APP_Msg *)Adhoc_APPM$Rout_Send$getPayload(&Adhoc_APPM$Serial_MSG);





      memcpy((void *)pack, payload, sizeof(Adhoc_APP_Msg ));
      Serial_Len = sizeof(Adhoc_APP_Msg );


      Adhoc_APPM$Serial_Packet$setSource(&Adhoc_APPM$Serial_MSG, pack->Sender_Addr);
      if (Adhoc_APPM$Serial_Send$send(50, &Adhoc_APPM$Serial_MSG, Serial_Len) == SUCCESS) {
        Adhoc_APPM$Leds$led0Toggle();
        }
    }
#line 163
  return msg;
}

# 67 "/opt/tinyos-2.x/tos/interfaces/Receive.nc"
inline static  message_t *FloodingM$RecvToAPP$receive(message_t *arg_0x7ea05740, void *arg_0x7ea058e0, uint8_t arg_0x7ea05a68){
#line 67
  struct message_t *result;
#line 67

#line 67
  result = Adhoc_APPM$Rout_Receive$receive(arg_0x7ea05740, arg_0x7ea058e0, arg_0x7ea05a68);
#line 67

#line 67
  return result;
#line 67
}
#line 67
# 151 "FloodingM.nc"
static inline  void FloodingM$RecvToAPP_task$runTask(void)
#line 151
{
  memcpy(&FloodingM$NWKF, FloodingM$SendToMAC$getPayload(&FloodingM$RecvMsg), sizeof(Route_Msg ));
  FloodingM$RecvToAPP$receive(&FloodingM$RecvMsg, (void *)& FloodingM$NWKF.AppData, sizeof(Route_Msg ));
}

# 18 "/opt/tinyos-2.x/tos/platforms/cc2431/platform.h"
static inline unsigned short nx_16_t_change(unsigned short cvalue)
#line 18
{
  unsigned char *base = (unsigned char *)&cvalue;

#line 20
  return ((unsigned short )base[0] << 8) | base[1];
}

# 14 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
inline static   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$start(uint8_t arg_0x7e920980){
#line 14
  HplSCS_Clock_Timer1P$Alarm$start(arg_0x7e920980);
#line 14
}
#line 14
# 174 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
inline static void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$adjustInterval(void)
#line 174
{
  uint8_t i;
#line 175
  uint8_t val = /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$maxTimerInterval;

#line 176
  for (i = 0; i < /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS; i++) {
      if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].mState && /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].ticksLeft < (uint32_t )val) {
          val = (uint8_t )/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].ticksLeft;
        }
    }
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 181
    {
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval = val;
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$start(/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval);
    }
#line 184
    __nesc_atomic_end(__nesc_atomic); }
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 150 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static inline void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$enqueue(uint8_t value)
#line 150
{
  if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_tail == /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS - 1) {
    /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_tail = -1;
    }
#line 153
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_tail++;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_size++;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue[(uint8_t )/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_tail] = value;
}

#line 125
static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$runTask(void)
#line 125
{
  uint8_t i;

#line 127
  for (i = 0; i < /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS; i++) {
      if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].mState) {




          /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].ticksLeft -= /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval;


          if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].ticksLeft <= 2) {
              if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].isoneshot == TRUE) {
                  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].mState = 0;
                }
              else 
#line 139
                {
                  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].ticksLeft += /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].ticks;
                }
              /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$enqueue(i);
              /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$postTask();
            }
        }
    }
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$adjustInterval();
}









static inline uint8_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$dequeue(void)
#line 158
{
  if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_size == 0) {
    return /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS;
    }
#line 161
  if (/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_head == /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS - 1) {
    /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_head = -1;
    }
#line 163
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_head++;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_size--;
  return /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue[(uint8_t )/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_head];
}

static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$runTask(void)
#line 168
{
  uint8_t itimer = /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$dequeue();

#line 170
  if (itimer < /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS) {
    /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$fired(itimer);
    }
}

# 105 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P13$clr(void)
#line 105
{
#line 105
  P1_3 = 0;
}

# 30 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led1$clr(void){
#line 30
  HplCC2430GeneralIOC$P13$clr();
#line 30
}
#line 30
# 78 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline   void LedsP$Leds$led1On(void)
#line 78
{
  LedsP$Led1$clr();
  ;
#line 80
  ;
}

# 61 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
inline static   void Adhoc_APPM$Leds$led1On(void){
#line 61
  LedsP$Leds$led1On();
#line 61
}
#line 61
# 193 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$SendToReader$runTask(void)
#line 193
{
  if (Adhoc_APPM$Serial_Send$send(AM_BROADCAST_ADDR, &Adhoc_APPM$RF_MSG, Adhoc_APPM$recv_num) == SUCCESS) {
      Adhoc_APPM$Leds$led1On();
    }
}

# 106 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P14$clr(void)
#line 106
{
#line 106
  P1_4 = 0;
}

# 30 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led2$clr(void){
#line 30
  HplCC2430GeneralIOC$P14$clr();
#line 30
}
#line 30
# 93 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline   void LedsP$Leds$led2On(void)
#line 93
{
  LedsP$Led2$clr();
  ;
#line 95
  ;
}

# 78 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
inline static   void Adhoc_APPM$Leds$led2On(void){
#line 78
  LedsP$Leds$led2On();
#line 78
}
#line 78
# 107 "FloodingM.nc"
static inline  error_t FloodingM$SendFromAPP$send(am_addr_t addr, message_t *msg, uint8_t len)
#line 107
{

  Route_Msg Route_M;
  void *DataPayLoad = FloodingM$SendToMAC$getPayload(msg);
  error_t return_status;

  Route_M.FrameControl = 4;
  Route_M.FinalDstAddr = addr;
  Route_M.OrigiSrcAddr = TOS_NODE_ID;
  Route_M.Sequence = FloodingM$mySequence;
  Route_M.TTL = 5;
  Route_M.Dst2_for_multihop = 0xFFFE;
  Route_M.Dst3_for_multihop = 0xFFFE;
  memcpy((void *)& Route_M.AppData, DataPayLoad, len);
  memcpy(FloodingM$SendToMAC$getPayload(&FloodingM$SendMsg), (uint8_t *)&Route_M, sizeof(Route_Msg ));

  FloodingM$mySequence++;
  FloodingM$mySequence %= 0xFF;

  return_status = FloodingM$SendToMAC$send(FloodingM$Next_Addr, &FloodingM$SendMsg, sizeof(Route_Msg ));
  if (return_status == SUCCESS) {
    FloodingM$insertMSGtoRTable(&FloodingM$SendMsg);
    }
  return return_status;
}

# 69 "/opt/tinyos-2.x/tos/interfaces/AMSend.nc"
inline static  error_t Adhoc_APPM$Rout_Send$send(am_addr_t arg_0x7ea13588, message_t *arg_0x7ea13738, uint8_t arg_0x7ea138c0){
#line 69
  unsigned char result;
#line 69

#line 69
  result = FloodingM$SendFromAPP$send(arg_0x7ea13588, arg_0x7ea13738, arg_0x7ea138c0);
#line 69

#line 69
  return result;
#line 69
}
#line 69
# 105 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static inline   void HplCC2430GeneralIOC$P13$toggle(void)
#line 105
{
#line 105
  if (P1_3 == 0) {
#line 105
    P1_3 = 1;
    }
  else {
#line 105
    P1_3 = 0;
    }
}

# 31 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void LedsP$Led1$toggle(void){
#line 31
  HplCC2430GeneralIOC$P13$toggle();
#line 31
}
#line 31
# 88 "/opt/tinyos-2.x/tos/platforms/cc2431/LedsP.nc"
static inline   void LedsP$Leds$led1Toggle(void)
#line 88
{
  LedsP$Led1$toggle();
  ;
#line 90
  ;
}

# 72 "/opt/tinyos-2.x/tos/interfaces/Leds.nc"
inline static   void Adhoc_APPM$Leds$led1Toggle(void){
#line 72
  LedsP$Leds$led1Toggle();
#line 72
}
#line 72
# 111 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$transmit_frame$runTask(void)
{
  Adhoc_APP_Msg APP_M;

  APP_M.App_Seq = Adhoc_APPM$mySeq++;
  APP_M.Sender_Addr = TOS_NODE_ID;
  APP_M.App_Data[0] = Adhoc_APPM$myTemp;
  APP_M.App_Data[1] = Adhoc_APPM$myHumi;
  APP_M.App_Data[2] = Adhoc_APPM$myPhoto;
  Adhoc_APPM$combine = ((uint16_t )Adhoc_APPM$data[0] << 8) | Adhoc_APPM$data[1];
  APP_M.App_Data[3] = Adhoc_APPM$combine;
  Adhoc_APPM$combine = ((uint16_t )Adhoc_APPM$data[2] << 8) | Adhoc_APPM$data[3];
  APP_M.App_Data[4] = Adhoc_APPM$combine;
  Adhoc_APPM$combine = (uint16_t )Adhoc_APPM$data[4] << 8;
  APP_M.App_Data[5] = Adhoc_APPM$combine;





  memcpy(Adhoc_APPM$Rout_Send$getPayload(&Adhoc_APPM$RF_MSG), (uint8_t *)&APP_M, sizeof(Adhoc_APP_Msg ));
  Adhoc_APPM$Leds$led1Toggle();
  if (Adhoc_APPM$Rout_Send$send(50, &Adhoc_APPM$RF_MSG, sizeof(Adhoc_APP_Msg )) == SUCCESS) {
      Adhoc_APPM$Leds$led2On();
    }
}

# 48 "/opt/tinyos-2.x/tos/types/TinyError.h"
static inline error_t ecombine(error_t r1, error_t r2)




{
  return r1 == r2 ? r1 : FAIL;
}

# 13 "/opt/tinyos-2.x/tos/platforms/cc2431/NoSCSuartDBGC.nc"
static inline  error_t NoSCSuartDBGC$StdControl$start(void)
#line 13
{
#line 13
  return SUCCESS;
}

# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
inline static  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$SCSuartSTD$start(void){
#line 73
  unsigned char result;
#line 73

#line 73
  result = NoSCSuartDBGC$StdControl$start();
#line 73

#line 73
  return result;
#line 73
}
#line 73
# 20 "/opt/tinyos-2.x/tos/platforms/cc2431/HplSCS_Clock_Timer1P.nc"
static inline  error_t HplSCS_Clock_Timer1P$Init$init(void)
#line 20
{

  uint8_t *defaultPtr;
  uint16_t default_set = 230 * HplSCS_Clock_Timer1P$mscale;


  T1CCTL1 = 0;
  T1CCTL2 = 0;
  T1CNTL = 0;
  T1CNTH = 0;
  T1CCTL0 = 0;
  T1CTL = 0;




  T1CTL = (unsigned char )CC2430_TIMER1_DIV_128;


  T1IE = 1;
  TIMIF |= (unsigned char )(1 << CC2430_TIMIF_OVFIM);

  defaultPtr = (uint8_t *)&default_set;
  T1CC0L = defaultPtr[0];
  T1CC0H = defaultPtr[1];

  T1CTL |= CC2430_T1_CH0IF;
  T1CTL |= CC2430_TIMER1_MODE_MODULO;


  T1CCTL0 |= (unsigned char )(1 << CC2430_T1CCTLx_IM) | (unsigned char )(1 << CC2430_T1CCTLx_MODE);

  return SUCCESS;
}

# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
inline static  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliInit$init(void){
#line 51
  unsigned char result;
#line 51

#line 51
  result = HplSCS_Clock_Timer1P$Init$init();
#line 51

#line 51
  return result;
#line 51
}
#line 51
# 44 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static inline  error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$Init$init(void)
#line 44
{
  uint8_t i;

#line 46
  for (i = 0; i < /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS; i++) 
    /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[i].mState = 0;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$setIntervalFlag = 0;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_head = /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_tail = -1;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$queue_size = 0;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval = /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$maxTimerInterval;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliInit$init();
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$SCSuartSTD$start();
  return SUCCESS;
}

# 80 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_CC2430InterruptsC.nc"
static inline   error_t Hpl_CC2430InterruptsC$InterruptRFErr$enableRisingEdge(void)
#line 80
{
  /* atomic removed: atomic calls only */
#line 81
  {
    RFERRIF = 0;
    RFERRIE = 1;
  }
  return SUCCESS;
}

# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   error_t HAL_CC2430ControlM$InterruptRFErr$enableRisingEdge(void){
#line 42
  unsigned char result;
#line 42

#line 42
  result = Hpl_CC2430InterruptsC$InterruptRFErr$enableRisingEdge();
#line 42

#line 42
  return result;
#line 42
}
#line 42
# 74 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_CC2430InterruptsC.nc"
static inline   error_t Hpl_CC2430InterruptsC$InterruptTXDone$enableRisingEdge(void)
#line 74
{
  /* atomic removed: atomic calls only */
#line 74
  {
#line 74
    RFIM |= (unsigned char )(1 << CC2430_RFIM_TXDONE);
#line 74
    RFIF &= (unsigned char )~ (unsigned char )(1 << CC2430_RFIF_TXDONE);
#line 74
    IEN2 |= (unsigned char )(1 << CC2430_IEN2_RFIE);
  }
#line 74
  return SUCCESS;
}

# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   error_t HAL_CC2430ControlM$InterruptTXDone$enableRisingEdge(void){
#line 42
  unsigned char result;
#line 42

#line 42
  result = Hpl_CC2430InterruptsC$InterruptTXDone$enableRisingEdge();
#line 42

#line 42
  return result;
#line 42
}
#line 42
# 412 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline void HAL_CC2430ControlM$CC2430RFDisable(void)
#line 412
{
  * (uint8_t_xdata *)0xDF17 |= (unsigned char )(1 << CC2430_RFPWR_RREG_RADIO_PD);
}

#line 376
static inline void HAL_CC2430ControlM$CC2430AddressFilterEnable(void)
#line 376
{
#line 376
  * (uint8_t_xdata *)0xDF02 |= (unsigned char )(1 << CC2430_MDMCTRL0H_ADDR_DECODE);
}

#line 478
static inline void HAL_CC2430ControlM$CC2430PALevelSet(uint8_t new_power)
#line 478
{
  * (uint8_t_xdata *)0xDF0B = (uint8_t )new_power;
}

#line 463
static inline void HAL_CC2430ControlM$CC2430ChannelSet(uint8_t channel)
#line 463
{
  uint16_t freq;


  freq = (uint16_t )channel - 11;
  freq *= 5;
  freq += 357;
  freq |= 0x4000;

  * (uint8_t_xdata *)0xDF10 = (uint8_t )((freq & 0xFF00) >> 8);
  * (uint8_t_xdata *)0xDF11 = (uint8_t )(freq & 0x00FF);
}

#line 487
static inline void HAL_CC2430ControlM$CC2430ControlSet(void)
#line 487
{

  * (uint8_t_xdata *)0xDF02 &= (unsigned char )~ (unsigned char )(1 << CC2430_MDMCTRL0H_ADDR_DECODE);


  * (uint8_t_xdata *)0xDF03 |= (unsigned char )(1 << CC2430_MDMCTRL0L_AUTOCRC);


  * (uint8_t_xdata *)0xDF4F = 0x7F;





  return;
}

#line 378
static inline void HAL_CC2430ControlM$CC2430SetPanid(uint16_t id)
#line 378
{
  * (uint8_t_xdata *)0xDF4B = (uint8_t )((id & 0xFF00) >> 8);
  * (uint8_t_xdata *)0xDF4C = (uint8_t )(id & 0x00FF);
}

#line 382
static inline void HAL_CC2430ControlM$CC2430SetShortaddr(uint16_t shortAddr)
#line 382
{
  * (uint8_t_xdata *)0xDF4D = (uint8_t )((shortAddr & 0xFF00) >> 8);
  * (uint8_t_xdata *)0xDF4E = (uint8_t )(shortAddr & 0x00FF);
}

#line 431
static inline void HAL_CC2430ControlM$CC2430ExternalOscillator(void)
#line 431
{
  SLEEP &= (unsigned char )~ (unsigned char )(1 << CC2430_SLEEP_OSC_PD);
  CLKCON &= (unsigned char )~ (unsigned char )(1 << CC2430_CLKCON_CLKSPD);

  while (!(SLEEP & (unsigned char )(1 << CC2430_SLEEP_XOSC_STB))) ;
}

#line 387
static inline void HAL_CC2430ControlM$CC2430Reset(void)
#line 387
{

  * (uint8_t_xdata *)0xDF17 &= (unsigned char )~ (unsigned char )(1 << CC2430_RFPWR_RREG_RADIO_PD);
  * (uint8_t_xdata *)0xDF17 |= (unsigned char )(1 << CC2430_RFPWR_RREG_RADIO_PD);



  while (RFIF & (unsigned char )(1 << CC2430_RFIF_RREG_ON)) ;
}

#line 64
static inline  error_t HAL_CC2430ControlM$Init$init(void)
#line 64
{

  HAL_CC2430ControlM$CC2430Reset();


  HAL_CC2430ControlM$CC2430ExternalOscillator();


  HAL_CC2430ControlM$CC2430SetShortaddr(TOS_NODE_ID);


  HAL_CC2430ControlM$CC2430SetPanid(TOS_AM_GROUP);


  HAL_CC2430ControlM$CC2430ControlSet();


  HAL_CC2430ControlM$currentChannel = 26;
  HAL_CC2430ControlM$CC2430ChannelSet(HAL_CC2430ControlM$currentChannel);


  HAL_CC2430ControlM$currentPower = 0x5F;
  HAL_CC2430ControlM$CC2430PALevelSet(HAL_CC2430ControlM$currentPower);


  HAL_CC2430ControlM$CC2430AddressFilterEnable();




  HAL_CC2430ControlM$CC2430RFDisable();

  HAL_CC2430ControlM$InterruptTXDone$enableRisingEdge();
  HAL_CC2430ControlM$InterruptRFErr$enableRisingEdge();

  return SUCCESS;
}

# 21 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_Backoff_Timer3M.nc"
static inline  error_t Hpl_Backoff_Timer3M$Init$init(void)
#line 21
{


  T3CCTL0 = 0;
  T3CC0 = 0;
  T3CCTL1 = 0;
  T3CC1 = 0;
  T3CNT = 0;
  T3CTL = 0;


  T3CTL = CC2430_TIMER3_4_DIV_128;
  T3CTL |= (unsigned char )(1 << CC2430_T34CTL_START);
  T3CTL |= CC2430_TIMER3_4_MODE_MODULO;




  T3IF = 1;
  T3CH0IF = 1;


  T3CCTL0 |= (unsigned char )(1 << CC2430_T1CCTLx_IM) | (unsigned char )(1 << CC2430_T1CCTLx_MODE);

  return SUCCESS;
}

# 63 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static inline  error_t /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Init$init(void)
#line 63
{
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY;
  return SUCCESS;
}

# 103 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P11$makeOutput(void)
#line 103
{
#line 103
  P1_DIR |= (unsigned char )(unsigned char )(1 << 1);
}

# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$makeOutput(void){
#line 35
  HplCC2430GeneralIOC$P11$makeOutput();
#line 35
}
#line 35
# 102 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430GeneralIOC.nc"
static __inline   void HplCC2430GeneralIOC$P10$makeOutput(void)
#line 102
{
#line 102
  P1_DIR |= (unsigned char )(unsigned char )(1 << 0);
}

# 35 "/opt/tinyos-2.x/tos/interfaces/GeneralIO.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput(void){
#line 35
  HplCC2430GeneralIOC$P10$makeOutput();
#line 35
}
#line 35
# 46 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Init$init(void)
#line 46
{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 0;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$makeOutput();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_connectionreset();
  return SUCCESS;
}

# 66 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcControl.nc"
inline static  void /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$AdcControl$enable(uint8_t arg_0x7e4783a8, uint8_t arg_0x7e478538, uint8_t arg_0x7e4786c0){
#line 66
  AdcP$AdcControl$enable(/*Adhoc_APP.PhotoSensorC.AdcC*/AdcC$0$ID, arg_0x7e4783a8, arg_0x7e478538, arg_0x7e4786c0);
#line 66
}
#line 66
# 21 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/PhotoP.nc"
static inline  error_t /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Init$init(void)
#line 21
{
  ADCCFG |= (unsigned char )(unsigned char )(1 << 0);
  /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$AdcControl$enable(0x80, 0x30, 0);
  return SUCCESS;
}

# 66 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcControl.nc"
inline static  void /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$AdcControl$enable(uint8_t arg_0x7e4783a8, uint8_t arg_0x7e478538, uint8_t arg_0x7e4786c0){
#line 66
  AdcP$AdcControl$enable(/*Adhoc_APP.UltraredSensorC.AdcC*/AdcC$1$ID, arg_0x7e4783a8, arg_0x7e478538, arg_0x7e4786c0);
#line 66
}
#line 66
# 21 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/UltraredP.nc"
static inline  error_t /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Init$init(void)
#line 21
{
  ADCCFG |= (unsigned char )(unsigned char )(1 << 1);
  /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$AdcControl$enable(0x80, 0x30, 1);
  return SUCCESS;
}

# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
inline static  error_t RealMainP$SoftwareInit$init(void){
#line 51
  unsigned char result;
#line 51

#line 51
  result = AdcP$Init$init();
#line 51
  result = ecombine(result, /*Adhoc_APP.UltraredSensorC.UltraredP*/UltraredP$0$Init$init());
#line 51
  result = ecombine(result, AdcP$Init$init());
#line 51
  result = ecombine(result, /*Adhoc_APP.PhotoSensorC.PhotoP*/PhotoP$0$Init$init());
#line 51
  result = ecombine(result, /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Init$init());
#line 51
  result = ecombine(result, /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Init$init());
#line 51
  result = ecombine(result, Hpl_Backoff_Timer3M$Init$init());
#line 51
  result = ecombine(result, HAL_CC2430ControlM$Init$init());
#line 51
  result = ecombine(result, /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$Init$init());
#line 51

#line 51
  return result;
#line 51
}
#line 51
# 90 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static inline  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startPeriodic(uint8_t num, uint32_t dt)
#line 90
{
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$startTimer(num, dt, FALSE);
}

# 53 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
inline static  void Adhoc_APPM$Timer$startPeriodic(uint32_t arg_0x7ea66d08){
#line 53
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$startPeriodic(0U, arg_0x7ea66d08);
#line 53
}
#line 53
# 89 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$SControl$startDone(error_t error)
#line 89
{
  if (TOS_NODE_ID != 50) {
    Adhoc_APPM$Timer$startPeriodic(1000);
    }
}

# 88 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
inline static  void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$startDone(error_t arg_0x7ea00b18){
#line 88
  Adhoc_APPM$SControl$startDone(arg_0x7ea00b18);
#line 88
}
#line 88
# 22 "HalCC2430SimpleUartP.nc"
static inline  error_t HalCC2430SimpleUartP$Init$init(void)
#line 22
{
#line 56
  PERCFG |= 0x00;


  P0SEL |= 0x0C;

  U0BAUD = 216;
  U0GCR = 10;

  U0CSR |= 0x80u | 0x40u;
  U0UCR |= 0x02u | 0x80u;


  UTX0IF = 0;
  URX0IF = 0;


  URX0IE = 1;

  IEN2 |= 1 << CC2430_IEN2_UTX0IE;





  PERCFG |= 0x02;


  P1SEL |= 0xC0;

  U1BAUD = 59;
  U1GCR = 10;

  U1CSR |= 0x80u | 0x40u;
  U1UCR |= 0x02u | 0x80u;


  UTX1IF = 0;
  URX1IF = 0;


  URX1IE = 1;

  IEN2 |= 1 << CC2430_IEN2_UTX1IE;

  return SUCCESS;
}

# 51 "/opt/tinyos-2.x/tos/interfaces/Init.nc"
inline static  error_t SCSuartDBGM$Init$init(void){
#line 51
  unsigned char result;
#line 51

#line 51
  result = HalCC2430SimpleUartP$Init$init();
#line 51

#line 51
  return result;
#line 51
}
#line 51
# 51 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGM.nc"
static inline  error_t SCSuartDBGM$StdControl$start(void)
#line 51
{
  SCSuartDBGM$state = 0;
  SCSuartDBGM$buff_start = 0;
  SCSuartDBGM$buff_end = 0;
  SCSuartDBGM$Init$init();
  return SUCCESS;
}

# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
inline static  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$StdControl$start(void){
#line 73
  unsigned char result;
#line 73

#line 73
  result = SCSuartDBGM$StdControl$start();
#line 73

#line 73
  return result;
#line 73
}
#line 73
# 35 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$start(void)
#line 35
{
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$NowReceiving = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Escape_Flag = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvAckType = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvSeq = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendProcessing = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$StdControl$start();
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$startDone(SUCCESS);
  return SUCCESS;
}

# 79 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
inline static  error_t Adhoc_APPM$SControl$start(void){
#line 79
  unsigned char result;
#line 79

#line 79
  result = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SplitControl$start();
#line 79

#line 79
  return result;
#line 79
}
#line 79
# 69 "FloodingM.nc"
static inline  void FloodingM$CommControl$startDone(error_t error)
#line 69
{
}

# 88 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
inline static  void CC2430ActiveMessageM$SplitControl$startDone(error_t arg_0x7ea00b18){
#line 88
  FloodingM$CommControl$startDone(arg_0x7ea00b18);
#line 88
}
#line 88
# 53 "/opt/tinyos-2.x/tos/interfaces/ParameterInit.nc"
inline static  error_t CC2430ActiveMessageM$SeedInit$init(CC2430ActiveMessageM$SeedInit$parameter arg_0x7e8465c0){
#line 53
  unsigned char result;
#line 53

#line 53
  result = RandomC$SeedInit$init(arg_0x7e8465c0);
#line 53

#line 53
  return result;
#line 53
}
#line 53
# 359 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$CC2430Control$enableAutoAck(void)
#line 359
{
#line 359
  * (uint8_t_xdata *)0xDF03 |= (unsigned char )(unsigned char )(1 << CC2430_MDMCTRL0L_AUTOACK);
}

# 22 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430Control.nc"
inline static  void CC2430ActiveMessageM$CC2430Control$enableAutoAck(void){
#line 22
  HAL_CC2430ControlM$CC2430Control$enableAutoAck();
#line 22
}
#line 22
# 361 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline  void HAL_CC2430ControlM$CC2430Control$enableAddrDecode(void)
#line 361
{
#line 361
  HAL_CC2430ControlM$CC2430AddressFilterEnable();
}

# 24 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430Control.nc"
inline static  void CC2430ActiveMessageM$CC2430Control$enableAddrDecode(void){
#line 24
  HAL_CC2430ControlM$CC2430Control$enableAddrDecode();
#line 24
}
#line 24
# 73 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_CC2430InterruptsC.nc"
static inline   error_t Hpl_CC2430InterruptsC$InterruptFIFOP$enableRisingEdge(void)
#line 73
{
#line 73
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 73
    {
#line 73
      RFIM |= (unsigned char )(1 << CC2430_RFIM_FIFOP);
#line 73
      RFIF &= (unsigned char )~ (unsigned char )(1 << CC2430_RFIF_FIFOP);
#line 73
      IEN2 |= (unsigned char )(1 << CC2430_IEN2_RFIE);
    }
#line 74
    __nesc_atomic_end(__nesc_atomic); }
#line 73
  return SUCCESS;
}

# 42 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   error_t HAL_CC2430ControlM$InterruptFIFOP$enableRisingEdge(void){
#line 42
  unsigned char result;
#line 42

#line 42
  result = Hpl_CC2430InterruptsC$InterruptFIFOP$enableRisingEdge();
#line 42

#line 42
  return result;
#line 42
}
#line 42
# 440 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline void HAL_CC2430ControlM$CC2430RxEnable(void)
#line 440
{

  RFST = 0xE6;
  RFST = 0xE6;


  HAL_CC2430ControlM$InterruptFIFOP$enableRisingEdge();


  RFST = 0xE2;
}

#line 400
static inline void HAL_CC2430ControlM$CC2430RFEnable(void)
#line 400
{

  * (uint8_t_xdata *)0xDF17 = 0x04;




  while (* (uint8_t_xdata *)0xDF17 & 0x10) ;
}

#line 102
static inline  error_t HAL_CC2430ControlM$StdControl$start(void)
#line 102
{


  HAL_CC2430ControlM$CC2430RFEnable();


  HAL_CC2430ControlM$CC2430RxEnable();

  HAL_CC2430ControlM$transmitInProgress = FALSE;
  HAL_CC2430ControlM$WaitACK_Flag = 0;

  return SUCCESS;
}

# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
inline static  error_t CC2430ActiveMessageM$SubStdControl$start(void){
#line 73
  unsigned char result;
#line 73

#line 73
  result = HAL_CC2430ControlM$StdControl$start();
#line 73

#line 73
  return result;
#line 73
}
#line 73
# 40 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static inline  error_t CC2430ActiveMessageM$SplitControl$start(void)
#line 40
{
  CC2430ActiveMessageM$AckEnable = 1;
  CC2430ActiveMessageM$SubStdControl$start();
  CC2430ActiveMessageM$CC2430Control$enableAddrDecode();
  CC2430ActiveMessageM$CC2430Control$enableAutoAck();
  CC2430ActiveMessageM$RF_Status = RF_IDLE;
  CC2430ActiveMessageM$NumReTX = 0;
  CC2430ActiveMessageM$MAC_Seq = TOS_NODE_ID * 13;
  CC2430ActiveMessageM$SeedInit$init(CC2430ActiveMessageM$MAC_Seq);
  CC2430ActiveMessageM$SplitControl$startDone(SUCCESS);
  return SUCCESS;
}

# 79 "/opt/tinyos-2.x/tos/interfaces/SplitControl.nc"
inline static  error_t FloodingM$CommControl$start(void){
#line 79
  unsigned char result;
#line 79

#line 79
  result = CC2430ActiveMessageM$SplitControl$start();
#line 79

#line 79
  return result;
#line 79
}
#line 79
# 41 "/opt/tinyos-2.x/tos/interfaces/Random.nc"
inline static   uint16_t FloodingM$Random$rand16(void){
#line 41
  unsigned short result;
#line 41

#line 41
  result = RandomC$Random$rand16();
#line 41

#line 41
  return result;
#line 41
}
#line 41
# 53 "/opt/tinyos-2.x/tos/interfaces/ParameterInit.nc"
inline static  error_t FloodingM$SeedInit$init(FloodingM$SeedInit$parameter arg_0x7e8465c0){
#line 53
  unsigned char result;
#line 53

#line 53
  result = RandomC$SeedInit$init(arg_0x7e8465c0);
#line 53

#line 53
  return result;
#line 53
}
#line 53
# 46 "FloodingM.nc"
static inline  error_t FloodingM$StdControl$start(void)
#line 46
{
  uint8_t i;
  uint16_t random_num;

  FloodingM$SeedInit$init(TOS_NODE_ID);
  random_num = FloodingM$Random$rand16();

  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 53
    {
      FloodingM$Next_Addr = AM_BROADCAST_ADDR;
      FloodingM$Forward_Buff_Index = 0;
      FloodingM$RTable_Index = 0;
      FloodingM$mySequence = (uint8_t )(random_num % 0xFF);
      for (i = 0; i < 20; i++) {
          FloodingM$RTable[i].FinalDstAddr = 0xFFFE;
          FloodingM$RTable[i].OrigiSrcAddr = 0xFFFE;
          FloodingM$RTable[i].Sequence = 0xFF;
        }
    }
#line 63
    __nesc_atomic_end(__nesc_atomic); }
  FloodingM$CommControl$start();
  return SUCCESS;
}

# 73 "/opt/tinyos-2.x/tos/interfaces/StdControl.nc"
inline static  error_t Adhoc_APPM$RControl$start(void){
#line 73
  unsigned char result;
#line 73

#line 73
  result = FloodingM$StdControl$start();
#line 73

#line 73
  return result;
#line 73
}
#line 73
# 83 "Adhoc_APPM.nc"
static inline  void Adhoc_APPM$Boot$booted(void)
#line 83
{

  Adhoc_APPM$RControl$start();
  Adhoc_APPM$SControl$start();
}

# 49 "/opt/tinyos-2.x/tos/interfaces/Boot.nc"
inline static  void RealMainP$Boot$booted(void){
#line 49
  Adhoc_APPM$Boot$booted();
#line 49
}
#line 49
# 103 "/opt/tinyos-2.x/tos/chips/mcs51/mcs51hardware.h"
static __inline void __nesc_disable_interrupt(void)
#line 103
{

  EA = 0;
}

#line 107
static __inline void __nesc_enable_interrupt(void)
#line 107
{

  EA = 1;
}

# 51 "/opt/tinyos-2.x/tos//chips/cc2430/McuSleepC.nc"
static inline   void McuSleepC$McuSleep$sleep(void)
#line 51
{

  __nesc_enable_interrupt();






  SLEEP = (SLEEP & (unsigned char )~CC2430_SLEEP_MODE_MASK) | CC2430_SLEEP_POWERMODE_1;

  __nesc_disable_interrupt();
}

# 59 "/opt/tinyos-2.x/tos/interfaces/McuSleep.nc"
inline static   void SchedulerBasicP$McuSleep$sleep(void){
#line 59
  McuSleepC$McuSleep$sleep();
#line 59
}
#line 59
# 72 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
static __inline uint8_t SchedulerBasicP$popTask(void)
{
  if (SchedulerBasicP$m_head != 255) 
    {
      uint8_t id = SchedulerBasicP$m_head;

#line 77
      SchedulerBasicP$m_head = SchedulerBasicP$m_next[SchedulerBasicP$m_head];
      if (SchedulerBasicP$m_head == 255) 
        {
          SchedulerBasicP$m_tail = 255;
        }
      SchedulerBasicP$m_next[id] = 255;
      return id;
    }
  else 
    {
      return 255;
    }
}

#line 145
static inline  void SchedulerBasicP$Scheduler$taskLoop(void)
{
  for (; ; ) 
    {
      uint8_t nextTask;

      { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
        {
          while ((nextTask = SchedulerBasicP$popTask()) == 255) 
            {
              SchedulerBasicP$McuSleep$sleep();
            }
        }
#line 157
        __nesc_atomic_end(__nesc_atomic); }
      SchedulerBasicP$TaskBasic$runTask(nextTask);
    }
}

# 61 "/opt/tinyos-2.x/tos/interfaces/Scheduler.nc"
inline static  void RealMainP$Scheduler$taskLoop(void){
#line 61
  SchedulerBasicP$Scheduler$taskLoop();
#line 61
}
#line 61
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 119 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static inline   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$fired(void)
#line 119
{
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$postTask();
}

# 15 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_Clock.nc"
inline static   void HplSCS_Clock_Timer1P$Alarm$fired(void){
#line 15
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$fired();
#line 15
}
#line 15
# 137 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline   void HAL_CC2430ControlM$InterruptRFErr$fired(void)
#line 137
{
  HAL_CC2430ControlM$flushRXBufferTask();
  HAL_CC2430ControlM$flushTXBufferTask();
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void Hpl_CC2430InterruptsC$InterruptRFErr$fired(void){
#line 57
  HAL_CC2430ControlM$InterruptRFErr$fired();
#line 57
}
#line 57
# 134 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_CC2430InterruptsC.nc"
static inline    void Hpl_CC2430InterruptsC$InterruptCCA$default$fired(void)
#line 134
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void Hpl_CC2430InterruptsC$InterruptCCA$fired(void){
#line 57
  Hpl_CC2430InterruptsC$InterruptCCA$default$fired();
#line 57
}
#line 57
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t HAL_CC2430ControlM$receivedPacketTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$receivedPacketTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 317 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline   void HAL_CC2430ControlM$InterruptFIFOP$fired(void)
#line 317
{
  HAL_CC2430ControlM$receivedPacketTask$postTask();
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void Hpl_CC2430InterruptsC$InterruptFIFOP$fired(void){
#line 57
  HAL_CC2430ControlM$InterruptFIFOP$fired();
#line 57
}
#line 57
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t HAL_CC2430ControlM$ACK_TimerOutSetTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$ACK_TimerOutSetTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
inline static   error_t HAL_CC2430ControlM$TX_TimeOutStopTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(HAL_CC2430ControlM$TX_TimeOutStopTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 214 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/HAL_CC2430ControlM.nc"
static inline   void HAL_CC2430ControlM$InterruptTXDone$fired(void)
#line 214
{



  HAL_CC2430ControlM$TX_TimeOutStopTask$postTask();

  if (HAL_CC2430ControlM$WaitACK_Flag == 1) {
      HAL_CC2430ControlM$ACK_TimerOutSetTask$postTask();
    }
  else {
#line 223
    if (HAL_CC2430ControlM$transmitInProgress) {
        HAL_CC2430ControlM$transmitInProgress = FALSE;
        HAL_CC2430ControlM$sendPacketDoneSUCCTask$postTask();
      }
    }
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void Hpl_CC2430InterruptsC$InterruptTXDone$fired(void){
#line 57
  HAL_CC2430ControlM$InterruptTXDone$fired();
#line 57
}
#line 57
# 199 "Adhoc_APPM.nc"
static inline   void Adhoc_APPM$SCSuartDBGRecv$UARTRecv(uint8_t recv_Char)
#line 199
{
}

# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 158 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGRecv$UARTRecv(uint8_t recv_Char)
#line 158
{
  if (/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$NowReceiving == 0) {
      if (recv_Char == 0x7E) {
          /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$NowReceiving = 1;
          /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex = 0;
        }
    }
  else 
#line 164
    {
      if (recv_Char == 0x7E) {

          /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$NowReceiving = 0;
          if (/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex > sizeof(serial_header_t )) {
              serial_packet_t *pack = (serial_packet_t *)&/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[3];
              cc2430_header_t *CC2430_pack = (cc2430_header_t *)&/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$UartRecvMessag;

#line 171
              /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvAckType = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[0];
              /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvSeq = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[1];
#line 184
              if (pack->header.length > 28) {
                return;
                }
              CC2430_pack->length = pack->header.length;
              CC2430_pack->destpan = TOS_AM_GROUP;
              CC2430_pack->dest = pack->header.dest;
              CC2430_pack->src = TOS_NODE_ID;
              CC2430_pack->type = pack->header.type;

              memcpy(/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$UartRecvMessag.data, pack->data, pack->header.length);

              /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$postTask();
            }
        }
      else {
#line 198
        if (recv_Char == 0x7D) {
            /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Escape_Flag = 1;
          }
        else {
#line 201
          if (/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Escape_Flag == 1) {
              /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Escape_Flag = 0;
              if (recv_Char == 0x5D) {
                  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex++] = 0x7D;
                }
              else {
#line 205
                if (recv_Char == 0x5E) {
                    /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex++] = 0x7E;
                  }
                else 
#line 207
                  {
                    /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex++] = 0x7D;
                  }
                }
            }
          else {
#line 211
            if (/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex == 127) {
                /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$NowReceiving = 0;
              }
            else {
                /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$RecvBuff[/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Rindex++] = recv_Char;
              }
            }
          }
        }
    }
}

# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGRecv.nc"
inline static   void SCSuartDBGM$SCSuartDBGRecv$UARTRecv(uint8_t arg_0x7e9c0a18){
#line 30
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGRecv$UARTRecv(arg_0x7e9c0a18);
#line 30
  Adhoc_APPM$SCSuartDBGRecv$UARTRecv(arg_0x7e9c0a18);
#line 30
}
#line 30
# 63 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGM.nc"
static inline   void SCSuartDBGM$HPLUART$get(uint8_t data)
#line 63
{
  SCSuartDBGM$SCSuartDBGRecv$UARTRecv(data);
}

# 47 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
inline static   void HalCC2430SimpleUartP$uart0$get(uint8_t arg_0x7e644010){
#line 47
  SCSuartDBGM$HPLUART$get(arg_0x7e644010);
#line 47
}
#line 47
# 56 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
inline static   error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$postTask(void){
#line 56
  unsigned char result;
#line 56

#line 56
  result = SchedulerBasicP$TaskBasic$postTask(/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask);
#line 56

#line 56
  return result;
#line 56
}
#line 56
# 143 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static inline   void /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGIdle$UARTIdle(void)
#line 143
{
  if (/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendProcessing == 1) {
      /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$postTask();
    }
}

# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGIdle.nc"
inline static   void SCSuartDBGM$SCSuartDBGIdle$UARTIdle(void){
#line 30
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBGIdle$UARTIdle();
#line 30
}
#line 30
# 105 "HalCC2430SimpleUartP.nc"
static inline   error_t HalCC2430SimpleUartP$uart0$put(uint8_t data)
#line 105
{
  U0BUF = data;
  return SUCCESS;
}

# 41 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
inline static   error_t SCSuartDBGM$HPLUART$put(uint8_t arg_0x7e645a28){
#line 41
  unsigned char result;
#line 41

#line 41
  result = HalCC2430SimpleUartP$uart0$put(arg_0x7e645a28);
#line 41

#line 41
  return result;
#line 41
}
#line 41
# 67 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGM.nc"
static inline   void SCSuartDBGM$HPLUART$putDone(void)
#line 67
{
  SCSuartDBGM$buff_start++;

  if (SCSuartDBGM$buff_start > 127 - 1) {
    SCSuartDBGM$buff_start = 0;
    }
  if (SCSuartDBGM$buff_end > 127 - 1) {
    SCSuartDBGM$buff_end = 0;
    }
  if (SCSuartDBGM$buff_start != SCSuartDBGM$buff_end) {
      SCSuartDBGM$HPLUART$put(SCSuartDBGM$str_buff[SCSuartDBGM$buff_start]);
    }
  else {
      SCSuartDBGM$state = 0;
      SCSuartDBGM$SCSuartDBGIdle$UARTIdle();
    }
}

# 53 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
inline static   void HalCC2430SimpleUartP$uart0$putDone(void){
#line 53
  SCSuartDBGM$HPLUART$putDone();
#line 53
}
#line 53
# 217 "Adhoc_APPM.nc"
static inline   void Adhoc_APPM$RFID_Control$WData_15693_Done(char status)
#line 217
{
}

# 30 "RFID_Control.nc"
inline static   void RFID_ControlM$RFID_Control$WData_15693_Done(char arg_0x7e9c5988){
#line 30
  Adhoc_APPM$RFID_Control$WData_15693_Done(arg_0x7e9c5988);
#line 30
}
#line 30
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
inline static   void Adhoc_APPM$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630){
#line 30
  SCSuartDBGM$SCSuartDBG$UARTSend(arg_0x7e9c24a8, arg_0x7e9c2630);
#line 30
}
#line 30
# 211 "Adhoc_APPM.nc"
static inline   void Adhoc_APPM$RFID_Control$RData_15693_Done(char status, uint8_t *buff, char size)
#line 211
{
  Adhoc_APPM$SCSuartDBG$UARTSend(buff, 5);
  memcpy(Adhoc_APPM$data, buff, 5);
  Adhoc_APPM$transmit_frame$postTask();
}

# 29 "RFID_Control.nc"
inline static   void RFID_ControlM$RFID_Control$RData_15693_Done(char arg_0x7e9c51a8, uint8_t *arg_0x7e9c5350, char arg_0x7e9c54d0){
#line 29
  Adhoc_APPM$RFID_Control$RData_15693_Done(arg_0x7e9c51a8, arg_0x7e9c5350, arg_0x7e9c54d0);
#line 29
}
#line 29
# 207 "Adhoc_APPM.nc"
static inline   void Adhoc_APPM$RFID_Control$GetID_15693_Done(char status, uint8_t *buff, char size)
#line 207
{
}

# 28 "RFID_Control.nc"
inline static   void RFID_ControlM$RFID_Control$GetID_15693_Done(char arg_0x7e9d09a8, uint8_t *arg_0x7e9d0b50, char arg_0x7e9d0cd0){
#line 28
  Adhoc_APPM$RFID_Control$GetID_15693_Done(arg_0x7e9d09a8, arg_0x7e9d0b50, arg_0x7e9d0cd0);
#line 28
}
#line 28
# 203 "Adhoc_APPM.nc"
static inline   void Adhoc_APPM$RFID_Control$GetID_14443A_Done(char status, uint8_t *buff, char size)
#line 203
{
}

# 27 "RFID_Control.nc"
inline static   void RFID_ControlM$RFID_Control$GetID_14443A_Done(char arg_0x7e9d01c8, uint8_t *arg_0x7e9d0370, char arg_0x7e9d04f0){
#line 27
  Adhoc_APPM$RFID_Control$GetID_14443A_Done(arg_0x7e9d01c8, arg_0x7e9d0370, arg_0x7e9d04f0);
#line 27
}
#line 27
# 243 "RFID_ControlM.nc"
static inline void RFID_ControlM$processing_recvData(void)
#line 243
{
  /* atomic removed: atomic calls only */
#line 244
  {
    RFID_ControlM$RBuff_Index = 0;
    switch (RFID_ControlM$RFID_State) {

        case RFID_ControlM$RFID14443A_GETID_START: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {
              RFID_ControlM$RFID_CardType = 1;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID14443A_GETID;
              RFID_ControlM$UARTSend(RFID_ControlM$GetID14443, 5);
            }
          else 
#line 253
            {
              RFID_ControlM$RFID_CardType = 0;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;

              RFID_ControlM$RFID_Control$GetID_14443A_Done(3, (void *)0, 0);
            }
        break;

        case RFID_ControlM$RFID15693_GETID_START: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {
              RFID_ControlM$RFID_CardType = 2;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_GETID;
              RFID_ControlM$UID15693Index = 0;
              RFID_ControlM$UARTSend(RFID_ControlM$GetID15693, 11);
            }
          else 
#line 267
            {
              RFID_ControlM$RFID_CardType = 0;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;

              RFID_ControlM$RFID_Control$GetID_15693_Done(3, (void *)0, 0);
            }
        break;

        case RFID_ControlM$RFID15693_RDATA_START: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {
              RFID_ControlM$RFID_CardType = 2;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_RDATA_MEM;
              RFID_ControlM$UARTSend(RFID_ControlM$SetMemoryAsscess, 10);
            }
          else 
#line 280
            {
              RFID_ControlM$RFID_CardType = 0;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;

              RFID_ControlM$RFID_Control$RData_15693_Done(3, (void *)0, 0);
            }
        break;

        case RFID_ControlM$RFID15693_WDATA_START: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {
              RFID_ControlM$RFID_CardType = 2;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_WDATA_MEM;
              RFID_ControlM$UARTSend(RFID_ControlM$SetMemoryAsscess, 10);
            }
          else 
#line 293
            {
              RFID_ControlM$RFID_CardType = 0;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;

              RFID_ControlM$RFID_Control$WData_15693_Done(3);
            }
        break;



        case RFID_ControlM$RFID15693_RDATA_MEM: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {
              RFID_ControlM$RFID_CardType = 2;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_RDATA;
              RFID_ControlM$UARTSend(RFID_ControlM$ReadData15693, 12);
            }
          else 
#line 308
            {
              RFID_ControlM$RFID_CardType = 0;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;
              RFID_ControlM$RFID_Control$RData_15693_Done(4, (void *)0, 0);
            }
        break;

        case RFID_ControlM$RFID15693_WDATA_MEM: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {
              RFID_ControlM$RFID_CardType = 2;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID15693_WDATA;
              RFID_ControlM$UARTSend(RFID_ControlM$RFID_Write_Buff, RFID_ControlM$RFID_Write_Buff_Size);
            }
          else 
#line 320
            {
              RFID_ControlM$RFID_CardType = 0;
              RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;
              RFID_ControlM$RFID_Control$WData_15693_Done(4);
            }
        break;




        case RFID_ControlM$RFID14443A_GETID: 
          RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;
        if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {

            RFID_ControlM$RFID_Control$GetID_14443A_Done(0, 
            RFID_ControlM$RecvBuff_From_RFID + 6, 15);
          }
        else 
#line 336
          {

            RFID_ControlM$RFID_Control$GetID_14443A_Done(1, (void *)0, 0);
          }
        break;

        case RFID_ControlM$RFID15693_GETID: 
          if (RFID_ControlM$RecvBuff_From_RFID[3] == 0 && RFID_ControlM$UID15693Index < 10) {
              uint8_t i;

#line 345
              {
                for (i = 0; i < 8; i++) 
                  RFID_ControlM$UID15693[RFID_ControlM$UID15693Index][i] = RFID_ControlM$RecvBuff_From_RFID[10 + 8 - i - 1];
                RFID_ControlM$UID15693Index++;
              }
            }
          else {
#line 351
            if (RFID_ControlM$RecvBuff_From_RFID[3] == 0xFE) {
                if (RFID_ControlM$UID15693Index > 0) {
                  RFID_ControlM$RFID_Control$GetID_15693_Done(0, RFID_ControlM$UID15693[0], RFID_ControlM$UID15693Index);
                  }
                else {
#line 355
                  RFID_ControlM$RFID_Control$GetID_15693_Done(1, (void *)0, 0);
                  }
#line 356
                RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;
                RFID_ControlM$UID15693Index = 0;
              }
            else {

                RFID_ControlM$RFID_Control$GetID_15693_Done(1, (void *)0, 0);
                RFID_ControlM$UID15693Index = 0;
              }
            }
        break;

        case RFID_ControlM$RFID15693_RDATA: 
          RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;
        if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {

            RFID_ControlM$RFID_Control$RData_15693_Done(0, RFID_ControlM$RecvBuff_From_RFID + 4, 5);
          }
        else 
#line 372
          {

            RFID_ControlM$RFID_Control$RData_15693_Done(1, (void *)0, 0);
          }
        break;

        case RFID_ControlM$RFID15693_WDATA: 
          RFID_ControlM$RFID_State = RFID_ControlM$RFID_NULL;
        if (RFID_ControlM$RecvBuff_From_RFID[3] == 0) {

            RFID_ControlM$RFID_Control$WData_15693_Done(0);
          }
        else 
#line 383
          {

            RFID_ControlM$RFID_Control$WData_15693_Done(1);
          }
        break;

        default: 
          break;
      }
    RFID_ControlM$RBuff_Index = 0;
  }
}

#line 223
static inline   void RFID_ControlM$HPLUART$get(uint8_t data)
#line 223
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 224
    {
      if (RFID_ControlM$RBuff_Index == 0) {
          if (data == 0x02) {
              RFID_ControlM$RecvBuff_From_RFID[RFID_ControlM$RBuff_Index++] = data;
            }
        }
      else {
          if (RFID_ControlM$RBuff_Index == 1) {
            RFID_ControlM$CheckSum_Index = data;
            }
          RFID_ControlM$RecvBuff_From_RFID[RFID_ControlM$RBuff_Index++] = data;


          if (RFID_ControlM$CheckSum_Index + 2 == RFID_ControlM$RBuff_Index) {
            RFID_ControlM$processing_recvData();
            }
        }
    }
#line 241
    __nesc_atomic_end(__nesc_atomic); }
}

# 47 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
inline static   void HalCC2430SimpleUartP$uart1$get(uint8_t arg_0x7e644010){
#line 47
  RFID_ControlM$HPLUART$get(arg_0x7e644010);
#line 47
}
#line 47
# 127 "HalCC2430SimpleUartP.nc"
static inline   error_t HalCC2430SimpleUartP$uart1$put(uint8_t data)
#line 127
{
  U1DBUF = data;
  return SUCCESS;
}

# 41 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
inline static   error_t RFID_ControlM$HPLUART$put(uint8_t arg_0x7e645a28){
#line 41
  unsigned char result;
#line 41

#line 41
  result = HalCC2430SimpleUartP$uart1$put(arg_0x7e645a28);
#line 41

#line 41
  return result;
#line 41
}
#line 41
# 396 "RFID_ControlM.nc"
static inline   void RFID_ControlM$HPLUART$putDone(void)
#line 396
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 397
    {
      RFID_ControlM$buff_start++;

      if (RFID_ControlM$buff_start > 128 - 1) {
        RFID_ControlM$buff_start = 0;
        }
      if (RFID_ControlM$buff_end > 128 - 1) {
        RFID_ControlM$buff_end = 0;
        }
      if (RFID_ControlM$buff_start != RFID_ControlM$buff_end) 
        {
          RFID_ControlM$HPLUART$put(RFID_ControlM$str_buff[RFID_ControlM$buff_start]);
          {
          }
        }
      else 


        {
          RFID_ControlM$state = 0;
        }
    }
#line 418
    __nesc_atomic_end(__nesc_atomic); }
}

# 53 "/opt/tinyos-2.x/tos/lib/serial/SerialByteComm.nc"
inline static   void HalCC2430SimpleUartP$uart1$putDone(void){
#line 53
  RFID_ControlM$HPLUART$putDone();
#line 53
}
#line 53
# 40 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P00$default$fired(void)
#line 40
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P00$fired(void){
#line 57
  HplCC2430InterruptC$INT_P00$default$fired();
#line 57
}
#line 57
# 41 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P01$default$fired(void)
#line 41
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P01$fired(void){
#line 57
  HplCC2430InterruptC$INT_P01$default$fired();
#line 57
}
#line 57
# 42 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P02$default$fired(void)
#line 42
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P02$fired(void){
#line 57
  HplCC2430InterruptC$INT_P02$default$fired();
#line 57
}
#line 57
# 43 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P03$default$fired(void)
#line 43
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P03$fired(void){
#line 57
  HplCC2430InterruptC$INT_P03$default$fired();
#line 57
}
#line 57
# 44 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P04$default$fired(void)
#line 44
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P04$fired(void){
#line 57
  HplCC2430InterruptC$INT_P04$default$fired();
#line 57
}
#line 57
# 45 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P05$default$fired(void)
#line 45
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P05$fired(void){
#line 57
  HplCC2430InterruptC$INT_P05$default$fired();
#line 57
}
#line 57
# 46 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P06$default$fired(void)
#line 46
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P06$fired(void){
#line 57
  HplCC2430InterruptC$INT_P06$default$fired();
#line 57
}
#line 57
# 47 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P07$default$fired(void)
#line 47
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P07$fired(void){
#line 57
  HplCC2430InterruptC$INT_P07$default$fired();
#line 57
}
#line 57
# 30 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBG.nc"
inline static   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SCSuartDBG$UARTSend(uint8_t *arg_0x7e9c24a8, uint8_t arg_0x7e9c2630){
#line 30
  SCSuartDBGM$SCSuartDBG$UARTSend(arg_0x7e9c24a8, arg_0x7e9c2630);
#line 30
}
#line 30
# 252 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static inline   void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_INT$fired(void)
#line 252
{
  sprintf(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$ShtDBG, "INT1_0 fired\r\n");
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SCSuartDBG$UARTSend(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$ShtDBG, strlen(/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$ShtDBG));
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P10$fired(void){
#line 57
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_INT$fired();
#line 57
}
#line 57
# 50 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P11$default$fired(void)
#line 50
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P11$fired(void){
#line 57
  HplCC2430InterruptC$INT_P11$default$fired();
#line 57
}
#line 57
# 51 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P12$default$fired(void)
#line 51
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P12$fired(void){
#line 57
  HplCC2430InterruptC$INT_P12$default$fired();
#line 57
}
#line 57
# 52 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P13$default$fired(void)
#line 52
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P13$fired(void){
#line 57
  HplCC2430InterruptC$INT_P13$default$fired();
#line 57
}
#line 57
# 53 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P14$default$fired(void)
#line 53
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P14$fired(void){
#line 57
  HplCC2430InterruptC$INT_P14$default$fired();
#line 57
}
#line 57
# 54 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P15$default$fired(void)
#line 54
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P15$fired(void){
#line 57
  HplCC2430InterruptC$INT_P15$default$fired();
#line 57
}
#line 57
# 55 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P16$default$fired(void)
#line 55
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P16$fired(void){
#line 57
  HplCC2430InterruptC$INT_P16$default$fired();
#line 57
}
#line 57
# 56 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P17$default$fired(void)
#line 56
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P17$fired(void){
#line 57
  HplCC2430InterruptC$INT_P17$default$fired();
#line 57
}
#line 57
# 58 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P20$default$fired(void)
#line 58
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P20$fired(void){
#line 57
  HplCC2430InterruptC$INT_P20$default$fired();
#line 57
}
#line 57
# 59 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P21$default$fired(void)
#line 59
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P21$fired(void){
#line 57
  HplCC2430InterruptC$INT_P21$default$fired();
#line 57
}
#line 57
# 60 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P22$default$fired(void)
#line 60
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P22$fired(void){
#line 57
  HplCC2430InterruptC$INT_P22$default$fired();
#line 57
}
#line 57
# 61 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P23$default$fired(void)
#line 61
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P23$fired(void){
#line 57
  HplCC2430InterruptC$INT_P23$default$fired();
#line 57
}
#line 57
# 62 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
static inline    void HplCC2430InterruptC$INT_P24$default$fired(void)
#line 62
{
}

# 57 "/opt/tinyos-2.x/tos/interfaces/GpioInterrupt.nc"
inline static   void HplCC2430InterruptC$INT_P24$fired(void){
#line 57
  HplCC2430InterruptC$INT_P24$default$fired();
#line 57
}
#line 57
# 52 "/opt/tinyos-2.x/tos/system/RealMainP.nc"
  int main(void)
#line 52
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
    {






      RealMainP$Scheduler$init();





      RealMainP$PlatformInit$init();
      while (RealMainP$Scheduler$runNextTask()) ;





      RealMainP$SoftwareInit$init();
      while (RealMainP$Scheduler$runNextTask()) ;
    }
#line 76
    __nesc_atomic_end(__nesc_atomic); }


  __nesc_enable_interrupt();

  RealMainP$Boot$booted();


  RealMainP$Scheduler$taskLoop();




  return -1;
}

# 130 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
static  bool SchedulerBasicP$Scheduler$runNextTask(void)
{
  uint8_t nextTask;

  /* atomic removed: atomic calls only */
#line 134
  {
    nextTask = SchedulerBasicP$popTask();
    if (nextTask == 255) 
      {
        {
          unsigned char __nesc_temp = 
#line 138
          FALSE;

#line 138
          return __nesc_temp;
        }
      }
  }
#line 141
  SchedulerBasicP$TaskBasic$runTask(nextTask);
  return TRUE;
}

#line 171
static   void SchedulerBasicP$TaskBasic$default$runTask(uint8_t id)
{
}

# 64 "/opt/tinyos-2.x/tos/interfaces/TaskBasic.nc"
static  void SchedulerBasicP$TaskBasic$runTask(uint8_t arg_0x7edc3d78){
#line 64
  switch (arg_0x7edc3d78) {
#line 64
    case Adhoc_APPM$transmit_frame:
#line 64
      Adhoc_APPM$transmit_frame$runTask();
#line 64
      break;
#line 64
    case Adhoc_APPM$SendToReader:
#line 64
      Adhoc_APPM$SendToReader$runTask();
#line 64
      break;
#line 64
    case /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire:
#line 64
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$HandleFire$runTask();
#line 64
      break;
#line 64
    case /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer:
#line 64
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$signalOneTimer$runTask();
#line 64
      break;
#line 64
    case FloodingM$RecvToAPP_task:
#line 64
      FloodingM$RecvToAPP_task$runTask();
#line 64
      break;
#line 64
    case FloodingM$Forwarding_task:
#line 64
      FloodingM$Forwarding_task$runTask();
#line 64
      break;
#line 64
    case CC2430ActiveMessageM$Backoff_Task:
#line 64
      CC2430ActiveMessageM$Backoff_Task$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$sendPacketDoneSUCCTask:
#line 64
      HAL_CC2430ControlM$sendPacketDoneSUCCTask$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$sendPacketDoneFAILTask:
#line 64
      HAL_CC2430ControlM$sendPacketDoneFAILTask$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$transmitTask:
#line 64
      HAL_CC2430ControlM$transmitTask$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$TX_TimeOutStopTask:
#line 64
      HAL_CC2430ControlM$TX_TimeOutStopTask$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$ACK_TimerOutSetTask:
#line 64
      HAL_CC2430ControlM$ACK_TimerOutSetTask$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$ReceivedPacketDone:
#line 64
      HAL_CC2430ControlM$ReceivedPacketDone$runTask();
#line 64
      break;
#line 64
    case HAL_CC2430ControlM$receivedPacketTask:
#line 64
      HAL_CC2430ControlM$receivedPacketTask$runTask();
#line 64
      break;
#line 64
    case Hpl_Backoff_Timer3M$EventFired:
#line 64
      Hpl_Backoff_Timer3M$EventFired$runTask();
#line 64
      break;
#line 64
    case /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask:
#line 64
      /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$runTask();
#line 64
      break;
#line 64
    case /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc:
#line 64
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$runTask();
#line 64
      break;
#line 64
    case /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail:
#line 64
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$runTask();
#line 64
      break;
#line 64
    case /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc:
#line 64
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$runTask();
#line 64
      break;
#line 64
    case /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail:
#line 64
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$runTask();
#line 64
      break;
#line 64
    case AdcP$signalReadDone:
#line 64
      AdcP$signalReadDone$runTask();
#line 64
      break;
#line 64
    case /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask:
#line 64
      /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendDoneTask$runTask();
#line 64
      break;
#line 64
    case /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv:
#line 64
      /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SignalToUARTRecv$runTask();
#line 64
      break;
#line 64
    default:
#line 64
      SchedulerBasicP$TaskBasic$default$runTask(arg_0x7edc3d78);
#line 64
      break;
#line 64
    }
#line 64
}
#line 64
# 85 "/opt/tinyos-2.x/tos/platforms/cc2431/SCSuartDBGM.nc"
static   void SCSuartDBGM$SCSuartDBG$UARTSend(uint8_t *data, uint8_t len)
#line 85
{
  uint8_t i;

  if (SCSuartDBGM$buff_start > 127 - 1) {
    SCSuartDBGM$buff_start = 0;
    }
  for (i = 0; i < len; i++) {
      if (SCSuartDBGM$buff_end > 127 - 1) {
        SCSuartDBGM$buff_end = 0;
        }
#line 94
      SCSuartDBGM$str_buff[SCSuartDBGM$buff_end] = data[i];
      SCSuartDBGM$buff_end++;
    }

  if (SCSuartDBGM$state == 0) {
      SCSuartDBGM$state = 1;
      SCSuartDBGM$HPLUART$put(SCSuartDBGM$str_buff[SCSuartDBGM$buff_start]);
    }
}

# 166 "/opt/tinyos-2.x/tos/platforms/cc2431/SchedulerBasicP.nc"
static   error_t SchedulerBasicP$TaskBasic$postTask(uint8_t id)
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 168
    {
#line 168
      {
        unsigned char __nesc_temp = 
#line 168
        SchedulerBasicP$pushTask(id) ? SUCCESS : EBUSY;

        {
#line 168
          __nesc_atomic_end(__nesc_atomic); 
#line 168
          return __nesc_temp;
        }
      }
    }
#line 171
    __nesc_atomic_end(__nesc_atomic); }
}

# 65 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static  error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$Humi_Read$read(void)
#line 65
{
  if (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status == 1) {
    return FALSE;
    }
#line 68
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Status = 1;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$startOneShot(12);
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$get_sht11_hanback_data(1);
  return SUCCESS;
}

# 59 "/opt/tinyos-2.x/tos/platforms/cc2431/SCS_VTimerP.nc"
static error_t /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$startTimer(uint8_t id, uint32_t interval, bool isoneshot)
#line 59
{
  uint8_t diff;

#line 61
  if (id >= /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$NUM_TIMERS) {
    return FALSE;
    }
  if (interval == 0) {
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$fired(id);
      return SUCCESS;
    }

  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[id].ticks = interval;
  /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[id].isoneshot = isoneshot;

  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 72
    {
      diff = /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$getNow();
      interval += diff;
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[id].ticksLeft = interval;
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mTimerList[id].mState = 1;




      if (interval < (uint32_t )/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval) {
          /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval = (uint8_t )interval;
          /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$MilliAlarm$start(/*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$mInterval);
          /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$setIntervalFlag = 0;
        }
    }
#line 86
    __nesc_atomic_end(__nesc_atomic); }
  return SUCCESS;
}

#line 109
static   void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$default$fired(uint8_t num)
#line 109
{
}

# 72 "/opt/tinyos-2.x/tos/lib/timer/Timer.nc"
static  void /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$fired(uint8_t arg_0x7e927168){
#line 72
  switch (arg_0x7e927168) {
#line 72
    case 0U:
#line 72
      Adhoc_APPM$Timer$fired();
#line 72
      break;
#line 72
    case 1U:
#line 72
      FloodingM$Timer$fired();
#line 72
      break;
#line 72
    case 2U:
#line 72
      HAL_CC2430ControlM$TX_TimeOut$fired();
#line 72
      break;
#line 72
    case 3U:
#line 72
      HAL_CC2430ControlM$ACK_TimeOut$fired();
#line 72
      break;
#line 72
    case 4U:
#line 72
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$fired();
#line 72
      break;
#line 72
    default:
#line 72
      /*HilTimerMilliC.VTimerP*/SCS_VTimerP$0$TimerMilli$default$fired(arg_0x7e927168);
#line 72
      break;
#line 72
    }
#line 72
}
#line 72
# 421 "RFID_ControlM.nc"
static void RFID_ControlM$UARTSend(uint8_t *data, uint8_t len)
{
  uint8_t i;

  /* atomic removed: atomic calls only */
#line 424
  {
    if (RFID_ControlM$buff_start > 128 - 1) {
      RFID_ControlM$buff_start = 0;
      }
    for (i = 0; i < len; i++) 
      {
        if (RFID_ControlM$buff_end > 128 - 1) {
          RFID_ControlM$buff_end = 0;
          }
#line 432
        RFID_ControlM$str_buff[RFID_ControlM$buff_end] = data[i];
        RFID_ControlM$buff_end++;
      }

    if (RFID_ControlM$state == 0) 
      {
        RFID_ControlM$state = 1;
        RFID_ControlM$HPLUART$put(RFID_ControlM$str_buff[RFID_ControlM$buff_start]);
        {
        }
      }
  }
}

# 257 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/SensirionSht11P.nc"
static error_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$get_sht11_hanback_data(uint8_t Sensor_Mode)
#line 257
{
  uint8_t error = 0;
#line 258
  uint8_t checksum;

  if (Sensor_Mode == 0) {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode = 0;
      error = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_measure();
    }
  else 
#line 263
    {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode = 1;
      error = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_measure();
    }

  if (error != 0) {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_connectionreset();
      if (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode == 0) {
        /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneFail$postTask();
        }
      else {
#line 273
        /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneFail$postTask();
        }
#line 274
      return FALSE;
    }
  return SUCCESS;
}

#line 214
static uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_measure(void)


{
  unsigned char error = 0;
  uint16_t sht11_msb;
#line 219
  uint16_t sht11_lsb;
  uint8_t MaxWaitCounter1 = 0xff;
#line 220
  uint8_t MaxWaitCounter2 = 0xff;

  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_transstart();
  switch (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode) {
      case 0: error = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_write_byte(0x03);
#line 224
      break;
      case 1: error = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_write_byte(0x05);
#line 225
      break;
      default: break;
    }

  if (error) {
    return 1;
    }
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CounterStopFlag = 0;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeInput();
  while (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$get() == 1 && /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CounterStopFlag == 0) ;

  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$NoResponseCheckTimer$stop();

  sht11_msb = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_read_byte(1);
  sht11_lsb = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_read_byte(1);
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_read_byte(0);

  if (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_Mode == 0) {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$sht11_temp = sht11_msb * 256 + sht11_lsb;
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$TempReadDoneSucc$postTask();
    }
  else 
#line 245
    {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$sht11_humi = sht11_msb * 256 + sht11_lsb;
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$HumiReadDoneSucc$postTask();
    }
  return 0;
}

#line 140
static void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_transstart(void)






{
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$makeOutput();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 152
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 154
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$clr();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 156
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 158
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 160
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 162
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
}

#line 87
static uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_write_byte(uint8_t value)


{
  uint8_t i_s_w;
#line 91
  uint8_t error = 0;

#line 92
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput();
  for (i_s_w = 0x80; i_s_w > 0; i_s_w /= 2) 
    {
      if (i_s_w & value) {
#line 95
        /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
        }
      else {
#line 96
        /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$clr();
        }
#line 97
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 98
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
    }
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeInput();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 103
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
  error = /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$get();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput();
  return error;
}


static uint8_t /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_read_byte(uint8_t ack)


{
  uint8_t i_s_r;
#line 116
  uint8_t val = 0;

#line 117
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeInput();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 119
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  for (i_s_r = 0x80; i_s_r > 0; i_s_r /= 2) 
    {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 123
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
      if (/*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$get()) {
#line 124
        val = val | i_s_r;
        }
#line 125
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 126
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
    }
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$makeOutput();
  if (ack) {
#line 129
    /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$clr();
    }
  else {
#line 130
    /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
    }
#line 131
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 132
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
#line 134
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$CountforDelay++;
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
  return val;
}

#line 167
static void /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_connectionreset(void)






{
  uint8_t i_s_c;

#line 176
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SDA$set();
#line 176
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
  for (i_s_c = 0; i_s_c < 9; i_s_c++) 
    {
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$set();
      /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$SHT_SCL$clr();
    }
  /*Adhoc_APP.SensirionSht11C.SensirionSht11P*/SensirionSht11P$0$s_transstart();
}

# 67 "/opt/tinyos-2.x/tos/platforms/cc2431/HplSCS_Clock_Timer1P.nc"
static   void HplSCS_Clock_Timer1P$Alarm$start(uint8_t dt)
#line 67
{
  uint8_t *rPtr;
  uint16_t r = dt * HplSCS_Clock_Timer1P$mscale;

  rPtr = (uint8_t *)&r;
  T1CC0L = rPtr[0];
  T1CC0H = rPtr[1];
}

# 221 "Adhoc_APPM.nc"
static void Adhoc_APPM$calc_SHT_(uint16_t p_humidity, uint16_t p_temperature)






{
  const float C1 = -4.0;
  const float C2 = 0.0405;
  const float C3 = -0.0000028;
  const float T1_cal = 0.01;
  const float T2_cal = 0.00008;

  float rh_lin;
  float rh_true;
  float t_C;
  float rh = (float )p_humidity;
  float t = (float )p_temperature;

  t_C = t * 0.01 - 40;
  rh_lin = C3 * rh * rh + C2 * rh + C1;
  rh_true = (t_C - 25) * (T1_cal + T2_cal * rh) + rh_lin;
  if (rh_true > 100) {
#line 244
    rh_true = 100;
    }
#line 245
  if (rh_true < 0.1) {
#line 245
    rh_true = 0.1;
    }
#line 246
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 246
    Adhoc_APPM$myTemp = (uint16_t )t_C;
#line 246
    __nesc_atomic_end(__nesc_atomic); }
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 247
    Adhoc_APPM$myHumi = (uint16_t )rh_true;
#line 247
    __nesc_atomic_end(__nesc_atomic); }
}

# 151 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$tryToSend(void)
#line 151
{
  /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$nextPacket();
  if (/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current != /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$QUEUE_EMPTY) {
      error_t nextErr;
      message_t *nextMsg = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current].msg;
      am_id_t nextId = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$type(nextMsg);
      am_addr_t nextDest = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMPacket$destination(nextMsg);
      uint8_t len = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Packet$payloadLength(nextMsg);

#line 159
      nextErr = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$send(nextId, nextDest, nextMsg, len);
      if (nextErr != SUCCESS) {
          /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$errorTask$postTask();
        }
    }
}

# 87 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static  error_t CC2430ActiveMessageM$AMSend$send(am_id_t id, am_addr_t addr, message_t *msg, uint8_t len)
#line 87
{
  cc2430_header_t *header = (cc2430_header_t *)msg;




  if (addr == TOS_NODE_ID) {
    return FAIL;
    }
  if (len > 28) {
    return ESIZE;
    }
  if (CC2430ActiveMessageM$RF_Status != RF_IDLE) {
    return EBUSY;
    }
  header->length = 12 + len;

  header->fcf &= (uint16_t )(1 << IEEE154_FCF_ACK_REQ);


  if (CC2430ActiveMessageM$AckEnable && addr != AM_BROADCAST_ADDR) {
    header->fcf &= (uint16_t )(1 << IEEE154_FCF_ACK_REQ);
    }
  else {
#line 110
    header->fcf &= (uint16_t )~(1 << IEEE154_FCF_ACK_REQ);
    }
#line 111
  header->fcf |= (((IEEE154_TYPE_DATA << IEEE154_FCF_FRAME_TYPE) | (
  1 << IEEE154_FCF_INTRAPAN)) | (
  IEEE154_ADDR_SHORT << IEEE154_FCF_DEST_ADDR_MODE)) | (
  IEEE154_ADDR_SHORT << IEEE154_FCF_SRC_ADDR_MODE);

  header->dsn = CC2430ActiveMessageM$MAC_Seq++;
  header->destpan = TOS_AM_GROUP;
  header->dest = addr;
  header->src = TOS_NODE_ID;
  header->type = id;




  CC2430ActiveMessageM$TX_Ready_Msg = msg;
  CC2430ActiveMessageM$RF_Status = RF_TX;
  CC2430ActiveMessageM$NumReTX = 0;
  CC2430ActiveMessageM$Backoff_Task$postTask();

  return SUCCESS;
}

# 166 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/AMQueueImplP.nc"
static  void /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$AMSend$sendDone(am_id_t id, message_t *msg, error_t err)
#line 166
{
  if (/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[/*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current].msg == msg) {
      uint8_t last = /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$current;

#line 169
      /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$queue[last].msg = (void *)0;
      /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$tryToSend();
      /*AMQueueP.AMQueueImplP*/AMQueueImplP$0$Send$sendDone(last, msg, err);
    }
}

# 283 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static  void *CC2430ActiveMessageM$Packet$getPayload(message_t *msg, uint8_t *len)
#line 283
{
  if (len != (void *)0) {
      *len = CC2430ActiveMessageM$Packet$payloadLength(msg);
    }
  return msg->data;
}

# 87 "FloodingM.nc"
static bool FloodingM$isRecvPrevious(message_t *msg)
#line 87
{
  Route_Msg pack;
  bool return_status = 0;
  uint8_t i;

  memcpy(&pack, FloodingM$SendToMAC$getPayload(msg), sizeof(Route_Msg ));
  for (i = 0; i < 20; i++) {

      if (
#line 94
      FloodingM$RTable[i].FinalDstAddr == pack.FinalDstAddr && 
      FloodingM$RTable[i].OrigiSrcAddr == pack.OrigiSrcAddr && 
      FloodingM$RTable[i].Sequence == pack.Sequence) 
        {
          return_status = 1;
          break;
        }
    }
  return return_status;
}

#line 73
static void FloodingM$insertMSGtoRTable(message_t *msg)
#line 73
{
  Route_Msg pack;

#line 75
  memcpy(&pack, FloodingM$SendToMAC$getPayload(msg), sizeof(Route_Msg ));

  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 77
    {
      FloodingM$RTable[FloodingM$RTable_Index].FinalDstAddr = pack.FinalDstAddr;
      FloodingM$RTable[FloodingM$RTable_Index].OrigiSrcAddr = pack.OrigiSrcAddr;
      FloodingM$RTable[FloodingM$RTable_Index].Sequence = pack.Sequence;

      FloodingM$RTable_Index++;
      FloodingM$RTable_Index %= 20;
    }
#line 84
    __nesc_atomic_end(__nesc_atomic); }
}

# 133 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/CC2430ActiveMessageM.nc"
static  void CC2430ActiveMessageM$CC2430_TX_RX$sendPacketDone(uint8_t *TXpacket, error_t err)
#line 133
{
  CC2430ActiveMessageM$RF_Status = RF_IDLE;
  CC2430ActiveMessageM$NumReTX = 0;




  CC2430ActiveMessageM$AMSend$sendDone(CC2430ActiveMessageM$AMPacket$type((message_t *)CC2430ActiveMessageM$TX_Ready_Msg), (message_t *)CC2430ActiveMessageM$TX_Ready_Msg, err);
}

# 41 "/opt/tinyos-2.x/tos/platforms/cc2431/RandomC.nc"
static   uint16_t RandomC$Random$rand16(void)
#line 41
{
  RandomC$randValue16 = (uint16_t )RandomC$randValue16 * 133;
  RandomC$randValue16 += RandomC$RSeq++;
  return RandomC$randValue16;
}

# 45 "/opt/tinyos-2.x/tos/system/AMQueueEntryP.nc"
static  error_t /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMSend$send(am_addr_t dest, 
message_t *msg, 
uint8_t len)
#line 47
{
  /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMPacket$setDestination(msg, dest);
  /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$AMPacket$setType(msg, 11);
  return /*FloodingC.AMSenderC.AMQueueEntryP*/AMQueueEntryP$0$Send$send(msg, len);
}

# 141 "FloodingM.nc"
static  void *FloodingM$SendFromAPP$getPayload(message_t *msg)
#line 141
{
  return FloodingM$SendToMAC$getPayload(msg);
}

# 61 "/opt/tinyos-2.x/tos/platforms/cc2431/SerialActiveMessageP.nc"
static  error_t /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$AMSend$send(am_id_t id, am_addr_t dest, message_t *msg, uint8_t len)
#line 61
{
  serial_header_t *header = /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$getHeader(msg);
  uint8_t SendInsert = 0;
#line 63
  uint8_t i;
#line 63
  uint8_t *pack;
#line 63
  uint8_t PacketLen = len + sizeof(serial_header_t );
  uint16_t txCRC = 0;

  if (len > 28) {
    return FALSE;
    }
  pack = (uint8_t *)header;

  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Sendingid = id;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$Sending_msg = msg;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendProcessing = 1;

  header->dest = nx_16_t_change(dest);

  header->group = 0;
  header->type = id;
  header->length = len;

  SendInsert = 0;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = 0x7E;
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = SERIAL_PROTO_PACKET_NOACK;
  txCRC = crcByte(txCRC, SERIAL_PROTO_PACKET_NOACK);
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = TOS_SERIAL_ACTIVE_MESSAGE_ID;
  txCRC = crcByte(txCRC, TOS_SERIAL_ACTIVE_MESSAGE_ID);

  for (i = 0; i < PacketLen; i++) {
      if (pack[i] == 0x7D) {
          /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = 0x7D;
          /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = 0x5D;
          txCRC = crcByte(txCRC, 0x7D);
        }
      else {
#line 93
        if (pack[i] == 0x7E) {
            /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = 0x7D;
            /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = 0x5E;
            txCRC = crcByte(txCRC, 0x7E);
          }
        else 
#line 97
          {
            /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = pack[i];
            txCRC = crcByte(txCRC, pack[i]);
          }
        }
    }
#line 102
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = (uint8_t )(txCRC & 0x00FF);
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = (uint8_t )((txCRC & 0xFF00) >> 8);
  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff[SendInsert++] = 0x7E;

  /*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SCSuartDBG$UARTSend(/*SerialActiveMessageC.AM*/SerialActiveMessageP$0$SendBuff, SendInsert);

  return SUCCESS;
}

# 125 "/opt/tinyos-2.x/tos/platforms/cc2431/Serial.h"
static uint16_t crcByte(uint16_t crc, uint8_t b)
#line 125
{
  uint8_t i;

  crc = crc ^ (b << 8);
  i = 8;
  do 
    if (crc & 0x8000) {
      crc = (crc << 1) ^ 0x1021;
      }
    else {
#line 134
      crc = crc << 1;
      }
  while (
#line 135
  --i);

  return crc;
}

# 62 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
static  error_t AdcP$Init$init(void)
#line 62
{
  uint8_t i;

  AdcP$lastId = 2U;
  AdcP$seq = 0;

  for (i = 0; i < 2U; i++) {
      AdcP$inUse[i] = FALSE;
    }

  AdcP$counter = 0;
  ADCCON1 = 0x33;

  return SUCCESS;
}


static  void AdcP$AdcControl$enable(uint8_t id, uint8_t reference, uint8_t resolution, uint8_t input)
#line 79
{


  if (AdcP$counter == 0) {

      do {
#line 84
          ADCCON1 |= 0x30;
        }
      while (
#line 84
      0);
    }


  if (!AdcP$inUse[id]) {
      AdcP$inUse[id] = TRUE;
      AdcP$counter++;
    }


  AdcP$references[id] = reference;
  AdcP$resolutions[id] = resolution;
  AdcP$inputs[id] = input;
}

# 25 "/opt/tinyos-2.x/tos/platforms/cc2431/RandomC.nc"
static  error_t RandomC$SeedInit$init(uint16_t param)
#line 25
{
  uint16_t CurrentT = (uint16_t )T1CNTL << 8;

#line 27
  CurrentT |= T1CNTH;
  RandomC$Rseed = param + TOS_NODE_ID + CurrentT;
  RandomC$randValue32 = RandomC$Rseed + 17;
  RandomC$randValue16 = RandomC$Rseed + 31;
  RandomC$RSeq = TOS_NODE_ID;
  return SUCCESS;
}

# 80 "/opt/tinyos-2.x/tos/platforms/cc2431/HplSCS_Clock_Timer1P.nc"
  __attribute((interrupt)) void __vector_9(void)
#line 80
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 81
    {
      if (T1CTL & CC2430_T1_OVFIF) {
          T1CTL &= (unsigned char )~CC2430_T1_OVFIF;
        }

      if (T1CCTL0 & (unsigned char )(1 << CC2430_T1CCTLx_IM) && T1CTL & CC2430_T1_CH0IF) {
          T1CTL &= (unsigned char )~CC2430_T1_CH0IF;
          HplSCS_Clock_Timer1P$Alarm$fired();
        }
    }
#line 90
    __nesc_atomic_end(__nesc_atomic); }
}

# 96 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_CC2430InterruptsC.nc"
  __attribute((interrupt)) void __vector_0(void)
#line 96
{
  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 97
    {
      RFERRIF = 0;
      Hpl_CC2430InterruptsC$InterruptRFErr$fired();
    }
#line 100
    __nesc_atomic_end(__nesc_atomic); }
}

  __attribute((interrupt)) void __vector_16(void)
#line 103
{

  { __nesc_atomic_t __nesc_atomic = __nesc_atomic_start();
#line 105
    {
      uint8_t RFIF_RFIM = RFIF & RFIM;







      RFIF = 0;

      if (RFIF_RFIM & (unsigned char )(1 << CC2430_RFIF_CCA)) {
          Hpl_CC2430InterruptsC$InterruptCCA$fired();
        }

      if (RFIF_RFIM & (unsigned char )(1 << CC2430_RFIF_FIFOP)) {
          Hpl_CC2430InterruptsC$InterruptFIFOP$fired();
        }

      if (RFIF_RFIM & (unsigned char )(1 << CC2430_RFIF_TXDONE)) {
          Hpl_CC2430InterruptsC$InterruptTXDone$fired();
        }


      S1CON = 0;
    }
#line 130
    __nesc_atomic_end(__nesc_atomic); }
}

# 110 "HalCC2430SimpleUartP.nc"
  __attribute((interrupt)) void __vector_2(void)
#line 110
{
  URX0IF = 0;
  HalCC2430SimpleUartP$uart0$get(U0BUF);
}

  __attribute((interrupt)) void __vector_7(void)
#line 115
{
  if (!(U0CSR & 0x1)) {
      UTX0IF = 0;
      HalCC2430SimpleUartP$uart0$putDone();
    }
}











  __attribute((interrupt)) void __vector_3(void)
#line 132
{
  URX1IF = 0;
  HalCC2430SimpleUartP$uart1$get(U1DBUF);
}

  __attribute((interrupt)) void __vector_14(void)
#line 137
{
  if (!(U1CSR & 0x1)) {
      UTX1IF = 0;
      HalCC2430SimpleUartP$uart1$putDone();
    }
}

# 80 "/opt/tinyos-2.x/tos/platforms/cc2431/RF/Hpl_Backoff_Timer3M.nc"
  __attribute((interrupt)) void __vector_11(void)
#line 80
{

  if (T3CCTL0 & (unsigned char )(1 << CC2430_T1CCTLx_MODE) && T3CH0IF) {
      T3CH0IF = 0;
      T3IE = 0;
      T3CTL &= (uint8_t )~ (unsigned char )(1 << CC2430_T34CTL_START);
      Hpl_Backoff_Timer3M$EventFired$postTask();
    }
}

# 66 "/opt/tinyos-2.x/tos//chips/cc2430/pins/HplCC2430InterruptC.nc"
  __attribute((interrupt)) void __vector_13(void)
#line 66
{
  uint8_t INT0_Info = P0IFG;

  P0IFG = 0;

  if (INT0_Info & (unsigned char )(1 << 0)) {
      HplCC2430InterruptC$INT_P00$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 1)) {
      HplCC2430InterruptC$INT_P01$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 2)) {
      HplCC2430InterruptC$INT_P02$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 3)) {
      HplCC2430InterruptC$INT_P03$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 4)) {
      HplCC2430InterruptC$INT_P04$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 5)) {
      HplCC2430InterruptC$INT_P05$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 6)) {
      HplCC2430InterruptC$INT_P06$fired();
    }

  if (INT0_Info & (unsigned char )(1 << 7)) {
      HplCC2430InterruptC$INT_P07$fired();
    }

  P0IF = 0;
}

  __attribute((interrupt)) void __vector_15(void)
#line 106
{
  uint8_t INT1_Info = P1IFG;

  P1_4 = 1;
  if (INT1_Info & (unsigned char )(1 << 0)) {
      HplCC2430InterruptC$INT_P10$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 1)) {
      HplCC2430InterruptC$INT_P11$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 2)) {
      HplCC2430InterruptC$INT_P12$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 3)) {
      HplCC2430InterruptC$INT_P13$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 4)) {
      HplCC2430InterruptC$INT_P14$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 5)) {
      HplCC2430InterruptC$INT_P15$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 6)) {
      HplCC2430InterruptC$INT_P16$fired();
    }

  if (INT1_Info & (unsigned char )(1 << 7)) {
      HplCC2430InterruptC$INT_P17$fired();
    }

  P1IF = 0;
}

  __attribute((interrupt)) void __vector_6(void)
#line 145
{
  uint8_t INT2_Info = P2IFG;

  if (INT2_Info & (unsigned char )(1 << 0)) {
      HplCC2430InterruptC$INT_P20$fired();
    }
  else {
#line 151
    if (INT2_Info & (unsigned char )(1 << 1)) {
        HplCC2430InterruptC$INT_P21$fired();
      }
    else {
#line 154
      if (INT2_Info & (unsigned char )(1 << 2)) {
          HplCC2430InterruptC$INT_P22$fired();
        }
      else {
#line 157
        if (INT2_Info & (unsigned char )(1 << 3)) {
            HplCC2430InterruptC$INT_P23$fired();
          }
        else {
#line 160
          if (INT2_Info & (unsigned char )(1 << 4)) {
              HplCC2430InterruptC$INT_P24$fired();
            }
          }
        }
      }
    }
#line 163
  P2IF = 0;
}

# 157 "/opt/tinyos-2.x/tos/platforms/cc2431/Sensors/AdcP.nc"
  __attribute((interrupt)) void __vector_1(void)
#line 157
{
  ADCCFG &= (unsigned char )~(0x01 << AdcP$inputs[AdcP$lastId]);


  AdcP$value = (uint16_t )ADCL;
  AdcP$value |= (uint16_t )(ADCH << 8);

  AdcP$signalReadDone$postTask();
}

