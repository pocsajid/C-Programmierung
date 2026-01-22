#include <stdio.h>

int main (){

    int dickheads1[3];
    int dickheads2[3];
    int dickheads3[3]= {2,3,4};


    printf("Zahl1 für Array 1:");
    scanf("%d", &dickheads1[0]);

    printf("Zahl2 für Array 1:");
    scanf("%d", &dickheads1[1]);

    printf("Zahl3 für Array 1:");
    scanf("%d", &dickheads1[2]);

    printf("Zahl1 für Array 2:");
    scanf("%d", &dickheads2[0]);

    printf("Zahl2 für Array 2:");
    scanf("%d", &dickheads2[1]);

    printf("Zahl3 für Array 2:");
    scanf("%d", &dickheads2[2]);


    printf("Test: %d\n", dickheads1[1]);
    printf("Test2: %d\n", dickheads2[1]);
    printf("Test3: %d\n", dickheads3[1]);

    double summe0 = ([0] + dickheads2[0] + dickheads3[0]) / 3.0;
    double summe1 = (dickheads1[1] + dickheads2[1] + dickheads3[1]) / 3.0;
    double summe2 = (dickheads1[2] + dickheads2[2] + dickheads3[2]) / 3.0;

    double summealle = (summe0 + summe1 +summe2) /3;
    printf("Summe für alle:%.2f\n", summealle);

    return 0;

}


