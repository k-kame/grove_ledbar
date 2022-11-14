#include <Grove_LED_Bar.h>

const int LEDBAR_CLOCK  = 3;
const int LEDBAR_DATA   = 2;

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
