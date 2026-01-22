#include <stdio.h>

int main (){

int werte[6];

    int summeErsteDrei, summeLetzteDrei, gesamtsumme;
    double durchscnitt;

    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &werte[0]);
    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &werte[1]);
    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &werte[2]);
    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &werte[3]);
    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &werte[4]);
    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &werte[5]);

    summeErsteDrei = werte[0] + werte[1] + werte[2];
    summeLetzteDrei = werte[3] + werte[4] + werte[5];
    gesamtsumme = summeErsteDrei + summeLetzteDrei;

    durchscnitt = gesamtsumme / 6.0;

    printf("\nSumme der ersten drei Werte: %d\n", summeErsteDrei);
    printf("Summe der letzten drei Werte: %d\n", summeLetzteDrei);
    printf("Gesamtsumme: %d\n", gesamtsumme);
    printf("Durchscnitt: %.2f\n", durchscnitt);
     
    return 0;

}