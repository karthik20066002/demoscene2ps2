#ifndef TOOLS_H
#define TOOLS_H

static inline float pencil(int* canvas,float x, float y, float r, float g, float b){
    int dp = x*64*3 +y;
    canvas[dp++] = r;
    canvas[dp++] = g;
    canvas[dp++] = b;
    printf("drawing pixel at %f,%f with color %f,%f,%f\n",x,y,r,g,b);
    return 7.0;
}






#endif // TOOLS_H