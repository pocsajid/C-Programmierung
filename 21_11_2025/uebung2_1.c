#include <stdio.h>

int main(void){
    float breite=5.0f;
    float hoehe=3.0f;
    float flaeche=breite*hoehe;
    float umfang=2.0f*(breite + hoehe);

    printf("Breite: %.2f\n", breite);
    printf("Hoehe: %.2f\n", hoehe);
    printf("Flaeche: %.2f\n", flaeche);
    printf("Umfang: %.2f\n", umfang);

    return 0;
}