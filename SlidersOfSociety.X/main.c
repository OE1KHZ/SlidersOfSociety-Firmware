 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
*/

/*
? [2025] Microchip Technology Inc. and its subsidiaries.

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
#include "mcc_generated_files/system/system.h"
#include "pid.h"

/* PID */
#define K_P     0.01
#define K_I     0.01
#define K_D     0.01

struct PID_DATA pidData;

struct GLOBAL_FLAGS {
    volatile bool readPosTimer : 1;
    volatile bool doMove : 1;
    uint8_t filler: 6;
} gFlags = {0,0,0};

struct GLOBAL_VARS {
    volatile uint8_t cwOverflow;
    volatile uint8_t ccwOverflow;
    volatile uint16_t tgtPos;
} gVars = {0,0,0};

struct MOVEMENT_DATA {
    uint8_t tolerance;
    uint8_t maxCnt;
    uint8_t cnt;
    bool wasMoved;
} movement = {50,10,0,0};


void readPos_CB(void) {
    gFlags.readPosTimer = true;
}

void cwOverflow_CB(void) {
    if (gVars.ccwOverflow>0) {
        gVars.ccwOverflow--;
    }
    else {
        gVars.cwOverflow++;
    }
}
void ccwOverflow_CB(void) {
    if (gVars.cwOverflow>0) {
        gVars.cwOverflow--;
    }
    else {
        gVars.ccwOverflow++;
    }
}

void getTarget_CB(void) {
    gFlags.doMove = true;
    gVars.tgtPos;     // TODO: get the target pos
}

void doHome(void);
uint16_t getPos();
bool isMoving(uint16_t pos, uint16_t prvPos, struct MOVEMENT_DATA *mvt);
void setPos(uint16_t tgtPos, uint16_t actPos);

int main(void)
{
    SYSTEM_Initialize();
    // If using interrupts in PIC18 High/Low Priority Mode you need to enable the Global High and Low Interrupts 
    // If using interrupts in PIC Mid-Range Compatibility Mode you need to enable the Global Interrupts 
    // Use the following macros to: 

    // Enable the Global High Interrupts 
    INTERRUPT_GlobalInterruptHighEnable(); 

    // Disable the Global High Interrupts 
    //INTERRUPT_GlobalInterruptHighDisable(); 

    // Enable the Global Low Interrupts 
    INTERRUPT_GlobalInterruptLowEnable(); 

    // Disable the Global Low Interrupts 
    //INTERRUPT_GlobalInterruptLowDisable(); 
    
    uint16_t pos = 0;
    uint16_t prvPos = 0;
    
	pid_Init(K_P * SCALING_FACTOR, K_I * SCALING_FACTOR, K_D * SCALING_FACTOR, &pidData);
    
    read_interval_PeriodMatchCallbackRegister(readPos_CB);
    cntr_cw_OverflowCallbackRegister(cwOverflow_CB);
    cntr_ccw_OverflowCallbackRegister(ccwOverflow_CB);
    
    uint8_t address = PORTA & 0xF;
    // TODO: configure CAN here...
    
    doHome();
    
    while(1)
    {
        if (gFlags.readPosTimer) {
            pos = getPos();
            
            if (isMoving(pos, prvPos, &movement)==true) {
                if (gFlags.doMove == false) {               // moved by hand
                    // TODO: do canbus stuff here
                }
            }
            else {
                gFlags.doMove = false;  // reset flag as soon as no movement
            }
            
            prvPos = pos;
            gFlags.readPosTimer = false;
        }
        
        if (gFlags.doMove) {
            setPos(gVars.tgtPos, pos);
        }
    }
}

void doHome(void) {
    PWM_MP1_LoadDutyValue(0xFF);    // move towards endstop at 1/4 speed
    PWM_MP2_LoadDutyValue(0);
    while (ENDSTP_PORT);
    PWM_MP1_LoadDutyValue(0);
    cntr_cw_CounterSet(0);
    cntr_ccw_CounterSet(0);
    gVars.cwOverflow, gVars.ccwOverflow = 0;
}

uint16_t getPos() {
    return (int16_t)(cntr_cw_CounterGet()+(0xFFFF*gVars.cwOverflow)) 
         - (int16_t)(cntr_ccw_CounterGet()+(0xFFFF*gVars.ccwOverflow));
}

bool isMoving(uint16_t pos, uint16_t prvPos, struct MOVEMENT_DATA *mvt) {
    if (pos-prvPos > mvt->tolerance) {
        mvt->wasMoved = true;
        mvt->cnt = 0;
    }
    else if (mvt->wasMoved == true) {       // movement timeout
        if (mvt->cnt >= mvt->maxCnt) {
            mvt->cnt = 0;
            mvt->wasMoved = false;
        }
        else mvt->cnt++;
    }
    else {
        mvt->wasMoved=false;
    }
    return mvt->wasMoved;
}

void setPos(uint16_t tgtPos, uint16_t actPos) {
    int16_t pid = pid_Controller(tgtPos, actPos, &pidData);
    
    pid = pid/64;   // convert 16bit value to 10bit
    
    if (pid > 0) {
        PWM_MP1_LoadDutyValue((uint16_t)pid);
        PWM_MP2_LoadDutyValue(0);
    }
    else {
        PWM_MP1_LoadDutyValue(0);
        PWM_MP2_LoadDutyValue((uint16_t)pid);
    }
}

