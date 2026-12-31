#ifndef PPM_H
#define PPM_H
#include <stdio.h>
#include <stdint.h>

static inline void write_ppm_plain(const char *filename, int width, int height, uint8_t *canvas){
    FILE *f = fopen(filename, "w");
    if (!f){
        printf("error, cannot open file");
        return;
    }
    fprintf(f,"P6\n# printed with demoscene2ps2\n%d %d\n255\n", width,height);
    fwrite(canvas, sizeof(uint8_t), height*width*3, f);
    
    fclose(f);
}
#endif // PPM_H