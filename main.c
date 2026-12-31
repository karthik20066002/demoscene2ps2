#include "vm.h"
#include <stdint.h>
#include <stdio.h>
#include "ppm.h"
//This is supposed to be the bytecode VM

uint8_t canvas[64*64*3];
int main() {
    float retarray1[100];
    retstruct r1 = {1,100,retarray1};
    float program[] = {
    PUSH, 10,
    PUSH, 20,
    PUSH, 255,
    PUSH, 0,
    PUSH, 128,
    EMIT,
    PUSH, 0,
    TERM
};
    vm(program, 14, &r1,canvas);
    printf("return code is %d, returns values are %f\n",r1.retcode,*retarray1);
    write_ppm_plain("output.ppm", 64, 64, canvas);

}

