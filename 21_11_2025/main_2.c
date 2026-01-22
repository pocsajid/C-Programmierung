#include <stdio.h>

int main(){
    int zahl;
    printf("wie oft soll ich mich im kreis drehen?");
    scanf("Zahl: %d", &zahl);

    for(int i=0; i<zahl; ++zahl){
        printf("Runde %d\n", i);
    }

    return 0;
}