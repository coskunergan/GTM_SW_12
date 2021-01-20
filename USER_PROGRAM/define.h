
/*
 *  Define Pin Map Headers
 *
 *  Created on: Apr 25, 2020
 *
 *  Author: Coskun ERGAN
 */

#define SOFTWARE_VERSION  10
#define HARDWARE_VERSION  10

//---------------------------
#define DEFAULT_POWER_LIMIT  7200
//---------------------------

//!!!!!!!!!!!!!!!!!!!!!!!!
//#define TEST_MODE
//!!!!!!!!!!!!!!!!!!!!!!!!

#define CN4_LED_PWM
//#define FAN_SWAP_ACTIVE // normal ITS slider da bu satir kapali olmali
#define BRIDGE_AB_ACTIVE
#define BRIDGE_CD_ACTIVE
//#define BRIDGE_EF_ACTIVE  // only 6 zone future

//#define IRDA_CONTROL_ACTIVE
#define PAN_DEDECT_ACTIVE

//---------------------------
#define NUMBER_OF_BRIDGE 2 // aktif olmasa bile bridge opsiyon degeri girilmeli!
//---------------------------

#define _MSEC(x)  ((uint16_t)x/100)
#define _SEC(x)  ((uint16_t)x*10)
#define _MIN(x)  (_SEC(x)*60)

#define PWM_595_CLK _pa2
#define PWM_595_DTA _pa0

#define IRDA_PIN   _pa1

//PBS1  PBS17 PBS16 PBS15 PBS14 || PBS13 PBS12 PBS11 PBS10
//          PB7         PB6            PB5         PB4
#define BEEP_ON         _pes06=1;     
#define BEEP_OFF        _pes06=0;_pe3=0;

#define Relay_Pull()    _pb6=1
#define Relay_Zero()    _pb6=0

#define BACKLIGHT_LEDS_OFF()   _pb5=0
#define BACKLIGHT_LEDS_ON()    _pb5=1

#define CONTROL_LEDS_OFF()  _pe1=0
#define CONTROL_LEDS_ON()   _pe1=1

#define POWER_ICON_OFF()    _pb4=1
#define POWER_ICON_ON()     _pb4=0
#define POWER_ICON_TOGGLE() _pb4=!_pb4

#ifdef FAN_SWAP_ACTIVE
#define FAN1_PIN      _pe7
#define FAN2_PIN      _pa1
#else
#define FAN1_PIN      _pa1
#define FAN2_PIN      _pe7
#endif

#define FAN1_RUN()    FAN1_PIN=1
#define FAN1_OFF()    FAN1_PIN=0
#define FAN2_RUN()    FAN2_PIN=1
#define FAN2_OFF()    FAN2_PIN=0

#define DISP_COM1  _pe2
#define DISP_COM2  _pe6
#define DISP_COM3  _pe1
#define DISP_COM4  _pe0
#define DISP_COM5  _pb1
#define DISP_COM6  _pb0

#define DISP_SEG_A _pf5
#define DISP_SEG_B _pa7
#define DISP_SEG_C _pf3
#define DISP_SEG_D _pa6
#define DISP_SEG_E _pa5
#define DISP_SEG_F _pf0
#define DISP_SEG_G _pf1
#define DISP_SEG_DP _pf2

#define KEY_BEEP_MS   		200
#define START_BEEP_MS   	500
#define ALARM_BEEP_MS   	500
#define FAIL_BEEP_MS		2000
#define DEFAULT_TIME_VALUE 	10

#define FULL_SEGMENT_TEST_DELAY         _SEC(1)
#define ZONE_STATE_PROCCES_TIMEOUT	_MSEC(100)
#define UART_PROCCES_TIMEOUT		_MSEC(200)
#define SECOND_PROCCES_TIMEOUT		_SEC(1)
#define SYSTEM_OFF_TIMEOUT  		_MIN(1)
#define ALARM_BEEP_TIMEOUT 		_SEC(30)
#define BOOST_TIMEOUT   		_MIN(5)
#define MENU_TIMEOUT    		_SEC(5)
#define ZONE_COMMUNICATIN_TIMEOUT 	_SEC(30)
#define PAN_TIMEOUT 			_SEC(5)
#define PAN_EXIT_TIMEOUT  		_SEC(55)
#define DISPLAY_FLIP_TIMEOUT  		_MSEC(500)
#define KEY_LONG_PRESS_TIMEOUT 		_MSEC(1500)
#define KEY_LOCK_DISPLAY_TIMEOUT 	_SEC(1)
#define MULTI_KEY_PRESS_TIMEOUT         _SEC(10)
#define ALARM_TONE_TIMEOUT 		_SEC(1)
#define VERSION_SHOW_TIMEOUT 		_SEC(1)
#define FAST_KEY_TIMEOUT		_MSEC(500)
#define POWER_LIMIT_PROCCES_TIMEOUT     _MSEC(500)
#define TIME_DISPLAY_PROCCES_TIMEOUT    _MSEC(200)
#define POWER_REDUCTION_TIMEOUT 	_MIN(10)
#define IRDA_PROCCES_TIMEOUT		_SEC(1)
#define SYSTEM_SAFETY_TIMEOUT		_MIN(90)
#define BRIDGE_ACTIVATE_TIMEOUT		_SEC(1)
#define KEY_POWER_ICON_CHANGE_TIMEOUT   _SEC(5)

#define BAR_SLEEP_TIMEOUT       90 // 45 sec
#define ALARM_REPEAT_VALUE	30

#define KEY_TIMER      4  
#define KEY_BOOST      7  
#define KEY_SA9        8  
#define KEY_SA7        9  
#define KEY_SA5        10 
#define KEY_SA3        11 
#define KEY_SA1        12 
#define KEY_SA0        14
#define KEY_ZONE4      15
#define KEY_ZONE3      16
#define KEY_ZONE1      17
#define KEY_ZONE2      18
#define KEY_LOCK       19 
#define KEY_ON_OFF     20 
#define KEY_VERSION    21
#define KEY_WARM       22 
#define KEY_PAUSE      23 
#define KEY_BRIDGEA    24
#define KEY_BRIDGEB    25
#define KEY_SA2        26
#define KEY_SA4        27
#define KEY_SA6        28
#define KEY_SA8        29
#define KEY_WARM_A     30
#define KEY_WARM_B     31
#define KEY_WARM_C     32
#define KEY_WARM_D     33
#define KEY_FAIL       34

#define KEY_IGNORE     0

#define disableinterrupt() 	_emi=0
#define enableinterrupt() 	_emi=1

#define case_group(x)  \
        case ZONE1_##x:\
        case ZONE2_##x:\
        case ZONE3_##x:\
        case ZONE4_##x

#define timer_group(x)  \
        ZONE1_##x,\
        ZONE2_##x,\
        ZONE3_##x,\
        ZONE4_##x
