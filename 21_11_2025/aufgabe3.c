#include <stdio.h>

int main(){

    float a = 12.5f;
    float b = 15.0f;

    float Durchschnitt = (a+b)/2;

    printf("Erste Messung\t=");
    printf("\tWert=%.2f\n", a);
    printf("Zweite Messung\t=");
    printf("\tWert=%.2f\n", b);
    printf("Durchschnitt\t=");
    printf("\tWert=%.2f\n", Durchschnitt);

    return 0;

}