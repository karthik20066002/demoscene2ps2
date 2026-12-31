#ifndef TOOLS_H
#define TOOLS_H

#include <stdint.h>
#include <stdio.h>
static inline float pencil(uint8_t* canvas,int x, int y, float r, float g, float b){
    int dp = y*64*3 +x*3;
    canvas[dp++] = r;
    canvas[dp++] = g;
    canvas[dp++] = b;
    printf("drawing pixel at %d,%d with color %f,%f,%f\n",x,y,r,g,b);
    return 7.0;
}






#endif // TOOLS_H