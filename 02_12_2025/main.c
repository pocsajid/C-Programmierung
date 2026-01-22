#include <stdio.h>

int main (){
    int anz_runden = 10;


    while(anz_runden > 0){
        printf("Runde Nr. %d\n", anz_runden);
        anz_runden = anz_runden -1; /*oder auch so : --anzahl_rdunen;*/

    }
    return 0;
}