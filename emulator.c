#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

//first the chip specifications
typedef struct Chip_req {
    uint8_t memory[4096];
    char display[64][32];
     uint16_t   PC ;
     uint16_t I ; //register
      uint16_t  stack[16];
    uint16_t sp;
    uint8_t delay;
    uint8_t timer;
    uint8_t sound;
    uint8_t V[16];
    bool input[16];
}Chip8;