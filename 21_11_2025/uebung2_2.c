#include <stdio.h>

    int main(void){
        float a = 4.0f;
        float b = 6.0f;
        float c = 10.0f;

        float summe = a+b+c;
        float produkt = a*b*c;
        float mittel= summe/3.0f;

        printf("a = %.2f\n", a);
        printf("b = %.2f\n", b);
        printf("c = %.2f\n", c);
        printf("Summe = %.2f\n", summe);
        printf("Produkt = %.2f\n", produkt);
        printf("Durchschnitt = %.2f\n", mittel);
        
        return 0;

    }