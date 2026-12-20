
/*
 * Copyright (c) 2008 Hanback Electronics
 * All rights reserved.
 */

/**
 *
 * @author Changsu Suh
 */

generic module SCS_VTimerP (int max_timers) {
    provides {
	interface Init;
	interface Timer<TMilli> as TimerMilli[ uint8_t num ];
    }
    uses {
	interface Init as MilliInit;
	interface SCS_Clock as MilliAlarm;
	interface StdControl as SCSuartSTD;
	interface SCSuartDBG;
    }

} implementation {

    enum{NUM_TIMERS = max_timers, maxTimerInterval = 230};

    uint8_t  setIntervalFlag, mInterval;
    int8_t   queue_head, queue_tail;
    uint8_t  queue_size;
    uint8_t  queue[NUM_TIMERS];

    typedef struct {
	int32_t ticks;
	int32_t ticksLeft;
	bool isoneshot : 1;
	bool mState : 1;
	bool nothing : 6;
    } Timer_t;
    norace Timer_t mTimerList[NUM_TIMERS];

    /////////////////////////////////////////////////////

    command error_t Init.init() {
	uint8_t i;
	for(i=0 ; i<NUM_TIMERS ; i++)
		mTimerList[i].mState = 0;
        setIntervalFlag = 0;
        queue_head = queue_tail = -1;
        queue_size = 0;
        mInterval = maxTimerInterval;
        call MilliInit.init();
	call SCSuartSTD.start();
	return SUCCESS;
    }

    /////////////////////////////////////////////////////

    error_t startTimer(uint8_t id, uint32_t interval, bool isoneshot){
	uint8_t diff;
        if (id >= NUM_TIMERS) 
		return FALSE;

	if(interval==0){
		signal TimerMilli.fired[id]();
		return SUCCESS;
	}

        mTimerList[id].ticks = interval;
        mTimerList[id].isoneshot = isoneshot;
	
        atomic {
            diff = call MilliAlarm.getNow();
            interval += diff;
            mTimerList[id].ticksLeft = interval;
            mTimerList[id].mState = 1;
	    
	    //sprintf(VTimer_DBG, "%d[M:%d] i:%ld, m:%d\r\n", id, NUM_TIMERS, interval, mInterval);
	    //call SCSuartDBG.UARTSend(VTimer_DBG, strlen(VTimer_DBG));
            
	    if (interval < (uint32_t)mInterval) {
                mInterval = (uint8_t) interval;
                call MilliAlarm.start(mInterval);
                setIntervalFlag = 0;
            }
	}
	return SUCCESS;
    }

    command void TimerMilli.startPeriodic[uint8_t num](uint32_t dt){
	startTimer(num, dt, FALSE);
    }

    command void TimerMilli.startOneShot[uint8_t num](uint32_t dt){
	startTimer(num, dt, TRUE);
    }

    command void TimerMilli.stop[uint8_t num](){
	mTimerList[num].mState = 0;
    }

    command bool TimerMilli.isRunning[uint8_t num](){return mTimerList[num].mState;}
    command bool TimerMilli.isOneShot[uint8_t num](){return mTimerList[num].isoneshot;}
    command void TimerMilli.startPeriodicAt[uint8_t num](uint32_t t0, uint32_t dt){startTimer(num, dt, FALSE);}
    command void TimerMilli.startOneShotAt[uint8_t num](uint32_t t0, uint32_t dt){startTimer(num, dt, TRUE);}
    command uint32_t TimerMilli.getNow[uint8_t num](){return (uint32_t)call MilliAlarm.getNow();}
    command uint32_t TimerMilli.gett0[uint8_t num](){return (uint32_t)call MilliAlarm.getNow();}
    command uint32_t TimerMilli.getdt[uint8_t num](){return mTimerList[num].ticks;}
    default event void TimerMilli.fired[uint8_t num](){}

    /////////////////////////////////////////////////////
    
    task void HandleFire();
    void enqueue(uint8_t value);
    uint8_t dequeue();
    task void signalOneTimer();
    static void adjustInterval();

    async event void MilliAlarm.fired(){ 
	post HandleFire();
    }
   
    /////////////////////////////////////////////////////

    task void HandleFire() {
        uint8_t i; 
        for (i=0;i<NUM_TIMERS;i++)  {
		if (mTimerList[i].mState) {

		    //sprintf(VTimer_DBG, "Fired[%d] tl:%ld, m:%d, Ntl:%ld\r\n", i, mTimerList[i].ticksLeft, mInterval, mTimerList[i].ticksLeft-(mInterval+1));
		    //call SCSuartDBG.UARTSend(VTimer_DBG, strlen(VTimer_DBG));

		    mTimerList[i].ticksLeft -= mInterval; 
		    //mTimerList[i].ticksLeft -= (mInterval+1); 

                    if (mTimerList[i].ticksLeft<=2) {
                        if (mTimerList[i].isoneshot==TRUE) {
				mTimerList[i].mState = 0;
			}else{
				mTimerList[i].ticksLeft += mTimerList[i].ticks;
                        }
                        enqueue(i);
			post signalOneTimer();
                    }
		}
        }
	adjustInterval();
    }

    void enqueue(uint8_t value) {
	if (queue_tail == NUM_TIMERS - 1)
		queue_tail = -1;
	queue_tail++;
	queue_size++;
	queue[(uint8_t)queue_tail] = value;
    }

    uint8_t dequeue() {
	if (queue_size == 0)
		return NUM_TIMERS;
	if (queue_head == NUM_TIMERS - 1)
		queue_head = -1;
	queue_head++;
	queue_size--;
	return queue[(uint8_t)queue_head];
    }

    task void signalOneTimer() {
	uint8_t itimer = dequeue();
	if (itimer < NUM_TIMERS)
		signal TimerMilli.fired[itimer]();
    }

    static void adjustInterval() {
        uint8_t i, val = maxTimerInterval;
        for (i=0;i<NUM_TIMERS;i++) {
		if ((mTimerList[i].mState) && (mTimerList[i].ticksLeft < (uint32_t)val )) {
			val = (uint8_t) mTimerList[i].ticksLeft;
		}
        }
	atomic {
                mInterval = val;
                call MilliAlarm.start(mInterval);
		//sprintf(VTimer_DBG, "AI SET m:%d, Ntl\r\n", mInterval);
		//call SCSuartDBG.UARTSend(VTimer_DBG, strlen(VTimer_DBG));
        }
    }
}


