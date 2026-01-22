#include <stdio.h>

    int main(void){
        float celsius=20.0f;
        float fahrenheit=celsius *9.0f / 5.0f +32.0f;

        printf("Celsius:%.4f\n", celsius);
        printf("Fahrenheit:%.4f\n", fahrenheit);

        return 0;
    }
