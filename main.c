#include "stdio.h"
#include "math.h"
//This is supposed to be the bytecode VM
int main() {
        int opcode;
        int operand1;
        float stack[100];
        int sp = -1;
        int term = 1;
        float program[100] = {1,2.0,1,3.0,3,5};
        int progline = -1;
    while (term) {
 // Stack pointer
        opcode = program[++progline];
        switch (opcode) {
            case 1: //PUSH
                stack[++sp] = program[++progline];
                break;
            case 2: //POP
                if (sp >= 0) {
                    operand1 = stack[sp--];
                } else {
                    printf("Stack underflow\n");
                }
                break;
            case 3: //ADD
                if (sp >= 1) {
                    float a = stack[sp--];
                    float b = stack[sp--];
                    stack[++sp] = a + b;
                } else {
                    printf("Not enough operands on stack for ADD\n");
                }
                break;
            case 4: //SIN
                if (sp >= 0) {
                    float a = stack[sp--];
                    stack[++sp] = sin(a);
                } else {
                    printf("Not enough operands on stack for SIN\n");
                }
                break;
            case 5:
                term--;
                printf("%f\n",stack[sp]);
                printf("job well done. terminating.\n");
                break;
        
        }
    }
}
