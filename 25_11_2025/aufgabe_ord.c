#include <stdio.h>

int main(){

    double geld;
    double preis;
    double rest;

    printf("Wie viel geld haben Sie dabei (in Euro)?");
    scanf("%lf", &geld);
    printf("Wie viel kostet der Snack(in euro)?");
    scanf("%lf", &preis);
    
    rest = geld-preis;

    if(rest>=0.0){
        printf("\nIhr Geld reicht.\n");
        printf("Es bleiben %.2f Euro übrig\n", rest);
    }
    else{
        printf("\nIhr Geld reicht nicht!!!.\n");
        printf("Es fehlen %.2f Euro übrig\n", rest);
    }
    
    return 0;

}