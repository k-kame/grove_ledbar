/*
Grove LED Bar - Basic Control Example
This example will show you how to use the setBits() function of this library.
Set any combination of LEDs using 10 bits.
Least significant bit controls the first LED.

The setBits() function sets the current state, one bit for each LED.
First 10 bits from the right control the 10 LEDs.

eg. 0b00000jihgfedcba
a = LED 1, b = LED 2, c = LED 3, etc.

dec    hex     binary
0    = 0x0   = 0b000000000000000 = all LEDs off
5    = 0x05  = 0b000000000000101 = LEDs 1 and 3 on, all others off
341  = 0x155 = 0b000000101010101 = LEDs 1,3,5,7,9 on, 2,4,6,8,10 off
1023 = 0x3ff = 0b000001111111111 = all LEDs on
                      |        |
                      10       1

The bits >10 are ignored, shown here as x: 0bxxxxx0000000000
*/

#include <Grove_LED_Bar.h>

const int LEDBAR_CLOCK  = 9;
const int LEDBAR_DATA   = 8;

Grove_LED_Bar bar(LEDBAR_CLOCK, LEDBAR_DATA, 0);  // Clock pin, Data pin, Orientation

int state_led[10]   = {0};
//int state_led[10]   = {1,1,1,1,1,0,0,0,0,0};
int no_led[10]      = {0,1,2,3,4,5,6,7,8,9};
uint32_t base_led   = 0b000000000000001;

uint32_t value_led  = 0b000000000000000;

int i;

void setup()
{
  bar.begin();  
}

void loop()
{
  for(i=0; i<=9; i++)
    value_led = value_led | (base_led*state_led[i]) << no_led[i];

  bar.setBits(value_led);
}
