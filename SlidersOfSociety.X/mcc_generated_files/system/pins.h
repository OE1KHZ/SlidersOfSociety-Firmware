/**
 * Generated Pins header File
 * 
 * @file pins.h
 * 
 * @defgroup  pinsdriver Pins Driver
 * 
 * @brief This is generated driver header for pins. 
 *        This header file provides APIs for all pins selected in the GUI.
 *
 * @version Driver Version  3.1.1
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

#ifndef PINS_H
#define PINS_H

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set RA0 aliases
#define ADDR1_TRIS                 TRISAbits.TRISA0
#define ADDR1_LAT                  LATAbits.LATA0
#define ADDR1_PORT                 PORTAbits.RA0
#define ADDR1_WPU                  WPUAbits.WPUA0
#define ADDR1_OD                   ODCONAbits.ODCA0
#define ADDR1_ANS                  ANSELAbits.ANSELA0
#define ADDR1_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define ADDR1_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define ADDR1_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define ADDR1_GetValue()           PORTAbits.RA0
#define ADDR1_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define ADDR1_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define ADDR1_SetPullup()          do { WPUAbits.WPUA0 = 1; } while(0)
#define ADDR1_ResetPullup()        do { WPUAbits.WPUA0 = 0; } while(0)
#define ADDR1_SetPushPull()        do { ODCONAbits.ODCA0 = 0; } while(0)
#define ADDR1_SetOpenDrain()       do { ODCONAbits.ODCA0 = 1; } while(0)
#define ADDR1_SetAnalogMode()      do { ANSELAbits.ANSELA0 = 1; } while(0)
#define ADDR1_SetDigitalMode()     do { ANSELAbits.ANSELA0 = 0; } while(0)

// get/set RA1 aliases
#define ADDR2_TRIS                 TRISAbits.TRISA1
#define ADDR2_LAT                  LATAbits.LATA1
#define ADDR2_PORT                 PORTAbits.RA1
#define ADDR2_WPU                  WPUAbits.WPUA1
#define ADDR2_OD                   ODCONAbits.ODCA1
#define ADDR2_ANS                  ANSELAbits.ANSELA1
#define ADDR2_SetHigh()            do { LATAbits.LATA1 = 1; } while(0)
#define ADDR2_SetLow()             do { LATAbits.LATA1 = 0; } while(0)
#define ADDR2_Toggle()             do { LATAbits.LATA1 = ~LATAbits.LATA1; } while(0)
#define ADDR2_GetValue()           PORTAbits.RA1
#define ADDR2_SetDigitalInput()    do { TRISAbits.TRISA1 = 1; } while(0)
#define ADDR2_SetDigitalOutput()   do { TRISAbits.TRISA1 = 0; } while(0)
#define ADDR2_SetPullup()          do { WPUAbits.WPUA1 = 1; } while(0)
#define ADDR2_ResetPullup()        do { WPUAbits.WPUA1 = 0; } while(0)
#define ADDR2_SetPushPull()        do { ODCONAbits.ODCA1 = 0; } while(0)
#define ADDR2_SetOpenDrain()       do { ODCONAbits.ODCA1 = 1; } while(0)
#define ADDR2_SetAnalogMode()      do { ANSELAbits.ANSELA1 = 1; } while(0)
#define ADDR2_SetDigitalMode()     do { ANSELAbits.ANSELA1 = 0; } while(0)

// get/set RA2 aliases
#define ADDR3_TRIS                 TRISAbits.TRISA2
#define ADDR3_LAT                  LATAbits.LATA2
#define ADDR3_PORT                 PORTAbits.RA2
#define ADDR3_WPU                  WPUAbits.WPUA2
#define ADDR3_OD                   ODCONAbits.ODCA2
#define ADDR3_ANS                  ANSELAbits.ANSELA2
#define ADDR3_SetHigh()            do { LATAbits.LATA2 = 1; } while(0)
#define ADDR3_SetLow()             do { LATAbits.LATA2 = 0; } while(0)
#define ADDR3_Toggle()             do { LATAbits.LATA2 = ~LATAbits.LATA2; } while(0)
#define ADDR3_GetValue()           PORTAbits.RA2
#define ADDR3_SetDigitalInput()    do { TRISAbits.TRISA2 = 1; } while(0)
#define ADDR3_SetDigitalOutput()   do { TRISAbits.TRISA2 = 0; } while(0)
#define ADDR3_SetPullup()          do { WPUAbits.WPUA2 = 1; } while(0)
#define ADDR3_ResetPullup()        do { WPUAbits.WPUA2 = 0; } while(0)
#define ADDR3_SetPushPull()        do { ODCONAbits.ODCA2 = 0; } while(0)
#define ADDR3_SetOpenDrain()       do { ODCONAbits.ODCA2 = 1; } while(0)
#define ADDR3_SetAnalogMode()      do { ANSELAbits.ANSELA2 = 1; } while(0)
#define ADDR3_SetDigitalMode()     do { ANSELAbits.ANSELA2 = 0; } while(0)

// get/set RA3 aliases
#define ADDR4_TRIS                 TRISAbits.TRISA3
#define ADDR4_LAT                  LATAbits.LATA3
#define ADDR4_PORT                 PORTAbits.RA3
#define ADDR4_WPU                  WPUAbits.WPUA3
#define ADDR4_OD                   ODCONAbits.ODCA3
#define ADDR4_ANS                  ANSELAbits.ANSELA3
#define ADDR4_SetHigh()            do { LATAbits.LATA3 = 1; } while(0)
#define ADDR4_SetLow()             do { LATAbits.LATA3 = 0; } while(0)
#define ADDR4_Toggle()             do { LATAbits.LATA3 = ~LATAbits.LATA3; } while(0)
#define ADDR4_GetValue()           PORTAbits.RA3
#define ADDR4_SetDigitalInput()    do { TRISAbits.TRISA3 = 1; } while(0)
#define ADDR4_SetDigitalOutput()   do { TRISAbits.TRISA3 = 0; } while(0)
#define ADDR4_SetPullup()          do { WPUAbits.WPUA3 = 1; } while(0)
#define ADDR4_ResetPullup()        do { WPUAbits.WPUA3 = 0; } while(0)
#define ADDR4_SetPushPull()        do { ODCONAbits.ODCA3 = 0; } while(0)
#define ADDR4_SetOpenDrain()       do { ODCONAbits.ODCA3 = 1; } while(0)
#define ADDR4_SetAnalogMode()      do { ANSELAbits.ANSELA3 = 1; } while(0)
#define ADDR4_SetDigitalMode()     do { ANSELAbits.ANSELA3 = 0; } while(0)

// get/set RA6 aliases
#define ENDSTP_TRIS                 TRISAbits.TRISA6
#define ENDSTP_LAT                  LATAbits.LATA6
#define ENDSTP_PORT                 PORTAbits.RA6
#define ENDSTP_WPU                  WPUAbits.WPUA6
#define ENDSTP_OD                   ODCONAbits.ODCA6
#define ENDSTP_ANS                  ANSELAbits.ANSELA6
#define ENDSTP_SetHigh()            do { LATAbits.LATA6 = 1; } while(0)
#define ENDSTP_SetLow()             do { LATAbits.LATA6 = 0; } while(0)
#define ENDSTP_Toggle()             do { LATAbits.LATA6 = ~LATAbits.LATA6; } while(0)
#define ENDSTP_GetValue()           PORTAbits.RA6
#define ENDSTP_SetDigitalInput()    do { TRISAbits.TRISA6 = 1; } while(0)
#define ENDSTP_SetDigitalOutput()   do { TRISAbits.TRISA6 = 0; } while(0)
#define ENDSTP_SetPullup()          do { WPUAbits.WPUA6 = 1; } while(0)
#define ENDSTP_ResetPullup()        do { WPUAbits.WPUA6 = 0; } while(0)
#define ENDSTP_SetPushPull()        do { ODCONAbits.ODCA6 = 0; } while(0)
#define ENDSTP_SetOpenDrain()       do { ODCONAbits.ODCA6 = 1; } while(0)
#define ENDSTP_SetAnalogMode()      do { ANSELAbits.ANSELA6 = 1; } while(0)
#define ENDSTP_SetDigitalMode()     do { ANSELAbits.ANSELA6 = 0; } while(0)

// get/set RC2 aliases
#define QE2_TRIS                 TRISCbits.TRISC2
#define QE2_LAT                  LATCbits.LATC2
#define QE2_PORT                 PORTCbits.RC2
#define QE2_WPU                  WPUCbits.WPUC2
#define QE2_OD                   ODCONCbits.ODCC2
#define QE2_ANS                  ANSELCbits.ANSELC2
#define QE2_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define QE2_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define QE2_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define QE2_GetValue()           PORTCbits.RC2
#define QE2_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define QE2_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define QE2_SetPullup()          do { WPUCbits.WPUC2 = 1; } while(0)
#define QE2_ResetPullup()        do { WPUCbits.WPUC2 = 0; } while(0)
#define QE2_SetPushPull()        do { ODCONCbits.ODCC2 = 0; } while(0)
#define QE2_SetOpenDrain()       do { ODCONCbits.ODCC2 = 1; } while(0)
#define QE2_SetAnalogMode()      do { ANSELCbits.ANSELC2 = 1; } while(0)
#define QE2_SetDigitalMode()     do { ANSELCbits.ANSELC2 = 0; } while(0)

// get/set RC3 aliases
#define QE1_TRIS                 TRISCbits.TRISC3
#define QE1_LAT                  LATCbits.LATC3
#define QE1_PORT                 PORTCbits.RC3
#define QE1_WPU                  WPUCbits.WPUC3
#define QE1_OD                   ODCONCbits.ODCC3
#define QE1_ANS                  ANSELCbits.ANSELC3
#define QE1_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define QE1_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define QE1_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define QE1_GetValue()           PORTCbits.RC3
#define QE1_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define QE1_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define QE1_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define QE1_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define QE1_SetPushPull()        do { ODCONCbits.ODCC3 = 0; } while(0)
#define QE1_SetOpenDrain()       do { ODCONCbits.ODCC3 = 1; } while(0)
#define QE1_SetAnalogMode()      do { ANSELCbits.ANSELC3 = 1; } while(0)
#define QE1_SetDigitalMode()     do { ANSELCbits.ANSELC3 = 0; } while(0)

// get/set RC4 aliases
#define MP2_TRIS                 TRISCbits.TRISC4
#define MP2_LAT                  LATCbits.LATC4
#define MP2_PORT                 PORTCbits.RC4
#define MP2_WPU                  WPUCbits.WPUC4
#define MP2_OD                   ODCONCbits.ODCC4
#define MP2_ANS                  ANSELCbits.ANSELC4
#define MP2_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define MP2_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define MP2_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define MP2_GetValue()           PORTCbits.RC4
#define MP2_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define MP2_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define MP2_SetPullup()          do { WPUCbits.WPUC4 = 1; } while(0)
#define MP2_ResetPullup()        do { WPUCbits.WPUC4 = 0; } while(0)
#define MP2_SetPushPull()        do { ODCONCbits.ODCC4 = 0; } while(0)
#define MP2_SetOpenDrain()       do { ODCONCbits.ODCC4 = 1; } while(0)
#define MP2_SetAnalogMode()      do { ANSELCbits.ANSELC4 = 1; } while(0)
#define MP2_SetDigitalMode()     do { ANSELCbits.ANSELC4 = 0; } while(0)

// get/set RC5 aliases
#define MP1_TRIS                 TRISCbits.TRISC5
#define MP1_LAT                  LATCbits.LATC5
#define MP1_PORT                 PORTCbits.RC5
#define MP1_WPU                  WPUCbits.WPUC5
#define MP1_OD                   ODCONCbits.ODCC5
#define MP1_ANS                  ANSELCbits.ANSELC5
#define MP1_SetHigh()            do { LATCbits.LATC5 = 1; } while(0)
#define MP1_SetLow()             do { LATCbits.LATC5 = 0; } while(0)
#define MP1_Toggle()             do { LATCbits.LATC5 = ~LATCbits.LATC5; } while(0)
#define MP1_GetValue()           PORTCbits.RC5
#define MP1_SetDigitalInput()    do { TRISCbits.TRISC5 = 1; } while(0)
#define MP1_SetDigitalOutput()   do { TRISCbits.TRISC5 = 0; } while(0)
#define MP1_SetPullup()          do { WPUCbits.WPUC5 = 1; } while(0)
#define MP1_ResetPullup()        do { WPUCbits.WPUC5 = 0; } while(0)
#define MP1_SetPushPull()        do { ODCONCbits.ODCC5 = 0; } while(0)
#define MP1_SetOpenDrain()       do { ODCONCbits.ODCC5 = 1; } while(0)
#define MP1_SetAnalogMode()      do { ANSELCbits.ANSELC5 = 1; } while(0)
#define MP1_SetDigitalMode()     do { ANSELCbits.ANSELC5 = 0; } while(0)

// get/set RC6 aliases
#define LED_TRIS                 TRISCbits.TRISC6
#define LED_LAT                  LATCbits.LATC6
#define LED_PORT                 PORTCbits.RC6
#define LED_WPU                  WPUCbits.WPUC6
#define LED_OD                   ODCONCbits.ODCC6
#define LED_ANS                  ANSELCbits.ANSELC6
#define LED_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define LED_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define LED_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define LED_GetValue()           PORTCbits.RC6
#define LED_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define LED_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define LED_SetPullup()          do { WPUCbits.WPUC6 = 1; } while(0)
#define LED_ResetPullup()        do { WPUCbits.WPUC6 = 0; } while(0)
#define LED_SetPushPull()        do { ODCONCbits.ODCC6 = 0; } while(0)
#define LED_SetOpenDrain()       do { ODCONCbits.ODCC6 = 1; } while(0)
#define LED_SetAnalogMode()      do { ANSELCbits.ANSELC6 = 1; } while(0)
#define LED_SetDigitalMode()     do { ANSELCbits.ANSELC6 = 0; } while(0)

/**
 * @ingroup  pinsdriver
 * @brief GPIO and peripheral I/O initialization
 * @param none
 * @return none
 */
void PIN_MANAGER_Initialize (void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt on Change Handling routine
 * @param none
 * @return none
 */
void PIN_MANAGER_IOC(void);


#endif // PINS_H
/**
 End of File
*/