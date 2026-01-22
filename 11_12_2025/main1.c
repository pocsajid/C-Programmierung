#include <stdio.h>

int main(){

    a = 4;

    int *p; /*Speicherbox erstellung zum p speichernadresse*/

    p = &a; /*a wert unter p speichernadresse geschrieben*/

    int *c = (int*)&p;


    return 0;

}