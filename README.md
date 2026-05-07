TITLE: UP/DOWN COUNTER USING 7-SEGMENT DISPLAY – PIC18F458

COMPONENTS:
1. PIC18F458 Microcontroller
2. Common Anode 7-Segment Display
3. 2 Push Buttons
4. Crystal Oscillator (20MHz)
5. 2 Capacitors (22pF)
6. Resistors
7. +5V Power Supply
8. Proteus Software

CONNECTIONS:

7-Segment Display:
RD0 → a
RD1 → b
RD2 → c
RD3 → d
RD4 → e
RD5 → f
RD6 → g
RD7 → dp

Push Buttons:
RE0 → UP Count Switch
RE1 → DOWN Count Switch

MCLR connected to +5V using 10k resistor.

Crystal oscillator connected between OSC1 and OSC2 with two 22pF capacitors connected to ground.

WORKING:
When UP switch is pressed, the 7-segment display counts from 0 to 9.

When DOWN switch is pressed, the 7-segment display counts from 9 to 0.

The program uses Common Anode hexadecimal codes to display digits.

SOFTWARE:
1. MPLAB X IDE
2. XC8 Compiler
3. Proteus 8 Professional

CODE:
--------------------------------------------------

#include <xc.h>

#pragma config OSC = HS
#pragma config WDT = OFF
#pragma config LVP = OFF
#pragma config PBADEN = OFF

#define _XTAL_FREQ 20000000

unsigned char seg[10] =
{
   0xC0,
   0xF9,
   0xA4,
   0xB0,
   0x99,
   0x92,
   0x82,
   0xF8,
   0x80,
   0x90
};

void main()
{
    int i;

    ADCON1 = 0x0F;
    CMCON  = 0x07;

    TRISD = 0x00;
    TRISE = 0x03;

    PORTD = 0xFF;

    while(1)
    {
        if(PORTE.F0 == 1)
        {
            for(i=0;i<=9;i++)
            {
                PORTD = seg[i];
                delay_ms(500);
            }
        }

        if(PORTE.F1 == 1)
        {
            for(i=9;i>=0;i--)
            {
                PORTD = seg[i];
                delay_ms(500);
            }
        }
    }
}

--------------------------------------------------

OUTPUT:
Pressing RE0 switch displays counting from 0 to 9.
Pressing RE1 switch displays counting from 9 to 0 on the Common Anode 7-segment display.
