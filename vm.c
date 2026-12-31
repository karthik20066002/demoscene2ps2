#include "vm.h"
#include "tools.h"
#include <stdint.h>
void vm(float *program, int program_length, retstruct* values,uint8_t *canvas) {
    int opcode;
    float stack[100];
    int sp = -1;
    int term = 1;
    int progline = -1;

    while (term && progline < program_length - 1) {
        opcode = program[++progline];
        switch (opcode) {
            case PUSH:
                stack[++sp] = program[++progline];
                break;
            case POP:
                if (sp >= 0) {
                    (int)stack[sp--];
                } else {
                    printf("Stack underflow\n");
                }
                break;
            case ADD:
                if (sp >= 1) {
                    float a = stack[sp--];
                    float b = stack[sp--];
                    stack[++sp] = a + b;
                } else {
                    printf("Not enough operands on stack for ADD\n");
                }
                break;
            case SIN:
                if (sp >= 0) {
                    float a = stack[sp--];
                    stack[++sp] = sin(a);
                } else {
                    printf("Not enough operands on stack for SIN\n");
                }
                break;
            case TERM:
                term--;
                printf("%f\n",stack[sp]);
                printf("job well done. terminating.\n");
                if (values->retcode > 1) {} 
                else if (values->retcode == 0){
                    values->retcode = 0;
                }
                else {
                    values->retcode = 1;
                }
                values->retlen = sp;
                *values->retarray = *stack;

                break;
            case EMIT:
                if (sp >= 4) {
                    float b = stack[sp--];
                    float g = stack[sp--];
                    float r = stack[sp--];
                    int y = stack[sp--];
                    int x = stack[sp--];
                    float (*draw_func)(uint8_t* ,int, int, float, float, float) = pencil;
                    values->retcode = draw_func(canvas,x, y, r, g, b);

                }
                else {
                    printf("Not enough operands on stack for READCOORD\n");
                    values->retcode = 1;
                }
                break;
            default:
                printf("Unknown opcode: %d\n", opcode);
                values->retcode = 1;
        
        }
    }
}


