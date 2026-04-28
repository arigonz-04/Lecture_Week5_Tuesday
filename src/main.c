/************* t.c file of C2.5 **************/
int v[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};  // data array
int sum;

#include <string.h>  // contains strlen(), strcmp(), etc.

#include "uart.h"  // UART driver code file
extern int uart_rate_divisors[4];

int cs122a_main() {
  int i;
  int fuartclk = 7380000;
  char string[64];
  UART* up;
  uart_init();  // initialize UARTs
  for (int i = 0; i < 4; ++i) {
    unsigned int baud_divisor = *(volatile unsigned int *)(uart[i].base + UARTIBRD);
    unsigned int baud_rate = 7380000 / (16 * baud_divisor);
    unsigned int line_control_reg = *(volatile unsigned int *)(uart[i].base + UARTLCR);

    uprintf(&uart[0], "UART[%d] Baudrate: %u\n", i, baud_rate);
    uprintf(&uart[0], "UART[%d] Line Control Register: 0x%x\n", i, line_control_reg);
  }
}