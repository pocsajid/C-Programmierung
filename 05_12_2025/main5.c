#include <stdio.h>

int main (){

    int werte[4] = {10,20,30,40};
    int temp;

    temp = werte[0];
    werte[0] = werte[3];
    werte[3] = temp;

    temp = werte[0];
    werte[0] = werte[1];
    werte[2] = temp;

    printf("werte[0] = %d\n", werte[0]);
    printf("werte[0] = %d\n", werte[1]);
    printf("werte[0] = %d\n", werte[2]);
    printf("werte[0] = %d\n", werte[3]);





    return 0;

}