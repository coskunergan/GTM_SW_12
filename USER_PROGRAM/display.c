/*
 *  Display Library
 *
 *  Created on: Apr 19, 2020
 *
 *  Author: Coskun ERGAN
 */

#include "display.h"

const uint8_t Display_Char_Table[] =
{
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_d) | dbit(seg_e) | dbit(seg_f)), // 0
    (dbit(seg_b) | dbit(seg_c)), // 1
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_d) | dbit(seg_e) | dbit(seg_g)), // 2
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_d) | dbit(seg_g)), // 3
    (dbit(seg_b) | dbit(seg_c) | dbit(seg_f) | dbit(seg_g)), // 4
    (dbit(seg_a) | dbit(seg_c) | dbit(seg_d) | dbit(seg_f) | dbit(seg_g)), // 5
    (dbit(seg_a) | dbit(seg_c) | dbit(seg_d) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // 6
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_f)), // 7
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_d) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // 8
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_d) | dbit(seg_f) | dbit(seg_g)), // 9
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // A
    (dbit(seg_c) | dbit(seg_d) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // B
    (dbit(seg_a) | dbit(seg_d) | dbit(seg_e) | dbit(seg_f)), // C
    (dbit(seg_b) | dbit(seg_c) | dbit(seg_d) | dbit(seg_e) | dbit(seg_g)), // D
    (dbit(seg_a) | dbit(seg_d) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // E
    (dbit(seg_a) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // F
    (dbit(seg_g)),// -
    (dbit(seg_d) | dbit(seg_g)), // =
    (dbit(seg_d) | dbit(seg_e) | dbit(seg_f)), // L
    (dbit(seg_c) | dbit(seg_d) | dbit(seg_e) | dbit(seg_g)), // o
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // P
    (dbit(seg_e) | dbit(seg_g)), // R
    (dbit(seg_b) | dbit(seg_d) | dbit(seg_f) | dbit(seg_g)), // U
    (dbit(seg_d)),// _
    (dbit(seg_b) | dbit(seg_c) | dbit(seg_e) | dbit(seg_f) | dbit(seg_g)), // H
    (dbit(seg_a) | dbit(seg_b) | dbit(seg_c) | dbit(seg_e) | dbit(seg_f)), // Bridge
    (dbit(seg_c) | dbit(seg_d) | dbit(seg_e)), // WARM u
    0  // ' ' off
};
volatile uint8_t display_buffer[NUMBEROFDISPLAY];
/*************************************************************************/
/*************************************************************************/
/*************************************************************************/
void Refresh_Display(void)
{
    static uint8_t step = 0;
    uint8_t display = display_buffer[step];

    DISP_SEG_A = 0;
    DISP_SEG_B = 0;
    DISP_SEG_C = 0;
    DISP_SEG_D = 0;
    DISP_SEG_E = 0;
    DISP_SEG_F = 0;
    DISP_SEG_G = 0;
    DISP_SEG_DP = 0;

    switch(step)
    {
        case 0:
            DISP_COM6 = 1;
            DISP_COM1 = 0;
            break;
        case 1:
            DISP_COM1 = 1;
            DISP_COM2 = 0;
            break;
        case 2:
            DISP_COM2 = 1;
            DISP_COM3 = 0;
            break;
        case 3:
            DISP_COM3 = 1;
            DISP_COM4 = 0;
            break;
        case 4:
            DISP_COM4 = 1;
            DISP_COM5 = 0;
            break;
        case 5:
            DISP_COM5 = 1;
            DISP_COM6 = 0;
            break;
    }

    if(display & dbit(seg_a))
    {
        DISP_SEG_A = 1;
    }
    if(display & dbit(seg_b))
    {
        DISP_SEG_B = 1;
    }
    if(display & dbit(seg_c))
    {
        DISP_SEG_C = 1;
    }
    if(display & dbit(seg_d))
    {
        DISP_SEG_D = 1;
    }
    if(display & dbit(seg_e))
    {
        DISP_SEG_E = 1;
    }
    if(display & dbit(seg_f))
    {
        DISP_SEG_F = 1;
    }
    if(display & dbit(seg_g))
    {
        DISP_SEG_G = 1;
    }
    if(display & dbit(seg_db))
    {
        DISP_SEG_DP = 1;
    }

    step++;
    step %= NUMBEROFDISPLAY;
}
/*************************************************************************/
// void Delay_Xus(volatile uint8_t t)
// {
//     while(t)
//     {
//         t--;
//     }
// }
/*************************************************************************/
// void DelayMs(volatile uint8_t t)
// {
//     while(t)
//     {
//         t--;
//         Delay_Xus(250);
//         Delay_Xus(250);
//         Delay_Xus(250);
//         Delay_Xus(150);
//     }
// }
/*************************************************************************/
void Display_DotPointWrite(Display_t sel, bool dot_point)
{
    display_buffer[sel] &= ~dbit(seg_db);
    if(dot_point)
    {
        display_buffer[sel] |= dbit(seg_db);
    }
}
/****************************************************************************/
void Display_CharacterWrite(Display_t sel, Character_t value)
{
    display_buffer[sel] = Display_Char_Table[value];
}
/*************************************************************************/
void PowerOn_Display_Full(void)
{
    Display_CharacterWrite(0, _8);
    Display_DotPointWrite(0, SET);
    Display_CharacterWrite(1, _8);
    Display_DotPointWrite(1, SET);
    Display_CharacterWrite(2, _8);
    Display_DotPointWrite(2, SET);
    Display_CharacterWrite(3, _8);
    Display_DotPointWrite(3, SET);
    Display_CharacterWrite(4, _8);
    Display_DotPointWrite(4, SET);
    Display_CharacterWrite(5, _8);
    Display_DotPointWrite(5, SET);
}
/****************************************************************************/
/****************************************************************************/
/****************************************************************************/