#ifndef PPM_H
#define PPM_H
#include <stdio.h>

static inline void write_ppm_plain(const char *filename, int width, int height, int *canvas){
    FILE *f = fopen(filename, "w");
    if (!f){
        printf("error, cannot open file");
        return;
    }
    fprintf(f,"P3\n# printed with demoscene2ps2\n%d %d\n255\n", width,height);
    for (int i=0; i<height; i++){
        for (int j = 0; j<width; j++) {
            for (int p = 0; p<=2; p++){
                fprintf(f,"%d ", canvas[i*width*3+j*3+p]);
            }
        }
        fprintf(f,"\n");

    }
    
    fclose(f);
}
#endif // PPM_H