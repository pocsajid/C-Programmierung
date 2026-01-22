#include <stdio.h>

int main (void){
    float kmh = 90.0f;
    float ms = kmh / 3.6f;
    printf("km/h:%.2f\n", kmh);
    printf("m/s:%.2f\n", ms);

    return 0;
}

