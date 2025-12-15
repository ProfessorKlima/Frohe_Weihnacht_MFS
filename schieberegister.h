#include "stdint.h"

#define SR_DATA_DDR DDRB
#define SR_DATA_PORT PORTB
#define SR_DATA_PIN PB0
#define SR_CLK_DDR DDRD
#define SR_CLK_PORT PORTD
#define SR_CLK_PIN PD7
#define SR_OUT_CLK_DDR DDRD
#define SR_OUT_CLK_PORT PORTD
#define SR_OUT_CLK_PIN PD4

extern uint8_t seg1, seg2, seg3, seg4;

void init_sr_display(void);
void update_sr_display(int zahl);