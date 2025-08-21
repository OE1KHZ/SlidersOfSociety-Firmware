/**
  * TMR5 Generated Driver File
  *
  * @file tmr5.c
  *
  * @ingroup tmr5
  *
  * @brief Driver implementation for the TMR5 driver
  *
  * @version TMR5 Driver Version 4.1.0
  * 
  * @version Package Version 5.1.0
  */
/*
© [2025] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/

/**
 * Section: Included Files
*/

#include <xc.h>
#include "../tmr5.h"

static volatile uint16_t timer5ReloadVal;
static void (*TMR5_OverflowCallback)(void);
static void TMR5_DefaultOverflowCallback(void);
static void (*TMR5_GateCallback)(void);
static void TMR5_DefaultGateCallback(void);

void TMR5_Initialize(void)
{
    T5CONbits.TMR5ON = 0U;             // TMRON disabled

    T5GCON = (0 << _T5GCON_T5GGO_POSN)   // T5GGO done
        | (0 << _T5GCON_T5GSPM_POSN)   // T5GSPM disabled
        | (0 << _T5GCON_T5GTM_POSN)   // T5GTM disabled
        | (0 << _T5GCON_T5GPOL_POSN)   // T5GPOL low
        | (0 << _T5GCON_T5GE_POSN);  // T5GE disabled

    T5GATE = (0 << _T5GATE_GSS_POSN);  // GSS T5G_pin

    T5CLK = (14 << _T5CLK_CS_POSN);  // CS CLC2OUT

    TMR5H = 0x0;              // Period 1.09227m; Timer clock 1000 Hz;
    TMR5L = 0x0;

    timer5ReloadVal=((uint16_t)TMR5H << 8) | TMR5L;
	
    TMR5_OverflowCallback = TMR5_DefaultOverflowCallback;
    TMR5_GateCallback = TMR5_DefaultGateCallback;

	PIR8bits.TMR5IF = 0U;
	PIE8bits.TMR5IE = 1U;
	PIR9bits.TMR5GIF = 0U;
	
    T5CON = (1 << _T5CON_TMR5ON_POSN)   // TMR5ON enabled
        | (1 << _T5CON_T5RD16_POSN)   // T5RD16 enabled
        | (1 << _T5CON_nT5SYNC_POSN)   // nT5SYNC do_not_synchronize
        | (0 << _T5CON_CKPS_POSN);  // CKPS 1:1
}

void TMR5_Deinitialize(void)
{
    T5CONbits.TMR5ON = 0U;             // TMRON disabled
    
    T5CON = 0x0;
    T5GCON = 0x0;
    T5GATE = 0x0;
    T5CLK = 0x0;
    TMR5H = 0x0;
    TMR5L = 0x0;

    PIR8bits.TMR5IF = 0U;
    PIE8bits.TMR5IE = 0U;
    PIR9bits.TMR5GIF = 0U;
    PIE9bits.TMR5GIE = 0U;
}

void TMR5_Start(void)
{   
    T5CONbits.TMR5ON = 1U;
}

void TMR5_Stop(void)
{ 
    T5CONbits.TMR5ON = 0U;
}

uint16_t TMR5_CounterGet(void)
{
    uint16_t readVal;
    uint8_t readValHigh;
    uint8_t readValLow;
    	
    readValLow = TMR5L;
    readValHigh = TMR5H;
    
    readVal = ((uint16_t)readValHigh << 8U) | readValLow;

    return readVal;
}

/* cppcheck-suppress misra-c2012-8.7 */
void TMR5_CounterSet(uint16_t timerVal)
{
    if (1U == T5CONbits.nT5SYNC)
    {
        bool onState = T5CONbits.TMR5ON;
      
        TMR5H = (uint8_t)(timerVal >> 8U);
        TMR5L = (uint8_t)timerVal;
       
        T5CONbits.TMR5ON = onState;
    }
    else
    {      
        TMR5H = (uint8_t)(timerVal >> 8U);
        TMR5L = (uint8_t)timerVal;
    }
}

void TMR5_PeriodSet(uint16_t periodVal)
{
    timer5ReloadVal = periodVal;
}

uint16_t TMR5_PeriodGet(void)
{
    return timer5ReloadVal;
}

void TMR5_Reload(void)
{
    /* cppcheck-suppress misra-c2012-8.7 */
    TMR5_CounterSet(timer5ReloadVal);
}

uint16_t TMR5_MaxCountGet(void)
{
    return TMR5_MAX_COUNT;
}

void TMR5_SinglePulseAcquisitionStart(void)
{
    T5GCONbits.T5GGO = 1U;
}

uint8_t TMR5_GateStateGet(void)
{
    return (T5GCONbits.T5GVAL);
}

void TMR5_OverflowInterruptEnable(void)
{
    PIE8bits.TMR5IE = 1U;
}

void TMR5_OverflowInterruptDisable(void)
{
    PIE8bits.TMR5IE = 0U;
}

bool TMR5_GateEventStatusGet(void)
{
    return (PIR9bits.TMR5GIF);
}

void TMR5_GateEventStatusClear(void)
{
    PIR9bits.TMR5GIF = 0U;
}

void TMR5_OverflowISR(void)
{
    /* cppcheck-suppress misra-c2012-8.7 */
    TMR5_CounterSet(timer5ReloadVal);

    // The ticker is set to 1 -> The callback function gets called every time this ISR executes.
    if(NULL != TMR5_OverflowCallback)
    {
        TMR5_OverflowCallback();
    }
    PIR8bits.TMR5IF = 0U;
}

void TMR5_Tasks(void)
{
    if(1U == PIR9bits.TMR5GIF)
    { 
        if(NULL != TMR5_GateCallback)
        {
            TMR5_GateCallback();
        }
        PIR9bits.TMR5GIF = 0U;        
    }   
}
void TMR5_OverflowCallbackRegister(void (*CallbackHandler)(void))
{
    TMR5_OverflowCallback = CallbackHandler;
}


void TMR5_GateCallbackRegister(void (*CallbackHandler)(void))
{
    TMR5_GateCallback = CallbackHandler;
}

static void TMR5_DefaultOverflowCallback(void)
{
    // Default overflow callback
}

static void TMR5_DefaultGateCallback(void)
{
    // Default Gate callback
}
/**
  End of File
*/
