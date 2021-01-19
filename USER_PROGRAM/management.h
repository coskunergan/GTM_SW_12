/*
 *  Oven/Zone Management Control Library
 *
 *  Created on: Dec 6, 2020
 *
 *  Author: Coskun ERGAN
 */

#ifndef __MANAGEMENT_H
#define __MANAGEMENT_H

#include "USER_PROGRAM.H"

#define System_Procces() \
    Procces_Uart();\
    Procces_Scheduled_Timer();\
    Key_Procces();\
    Refresh_Display();\

static const uint8_t TouchKey_Table[] =
{
    0,              //0 no touch key
    0,              //1
    0,              //2
    0,              //3
    KEY_TIMER,      //4
    0,              //5
    0,              //6
    KEY_BOOST,      //7
    KEY_SA9,        //8
    KEY_SA7,        //9
    KEY_SA5,        //10
    KEY_SA3,        //11
    KEY_SA1,        //12
    0,              //13
    KEY_SA0,        //14
    KEY_ZONE4,      //15
    KEY_ZONE3,      //16
    KEY_ZONE1,      //17
    KEY_ZONE2,      //18
    KEY_LOCK,       //19
    KEY_ON_OFF      //20
};

void System_TickMs(void);
void System_Initalize(void);
void System_Shutdown(void);
void Key_Procces(void);

#endif