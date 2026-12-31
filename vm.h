#ifndef VM_H
#define VM_H

#include <math.h>
#include <stdint.h>
#include <stdio.h>

enum opcodes{
    PUSH = 1,
    POP,
    ADD,
    SIN,
    TERM,
    EMIT
};

typedef struct {
    float x;
    float y;
} coords;

typedef struct {
    int retcode;
    int retlen;
    float* retarray;
} retstruct;
void vm(float *program, int program_length, retstruct *values,uint8_t* canvas);

#endif // VM_H