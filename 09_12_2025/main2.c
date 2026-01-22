#include <stdio.h>

int main(){

unsigned zahl1;
unsigned zahl2;

char feld[10] = {'_','_','_','_','_','_','_','_','_','_'};

printf("Zahl 1: ");
scanf("%u", &zahl1);

printf("Zahl 2: ");
scanf("%u", &zahl2);

zahl1--;/*anpassung, benutzer beginnt bei 1 an zu zählen*/
zahl2--;/*anpassung, benutzer beginnt bei 1 an zu zählen*/

int i;
    
    for(i=0; i<10; i++){
        if((i>= zahl1) && (i <= zahl2)){
            feld[i] = '*';
        }
        



    }

    for(i = 0; i<10; i++){
        printf("%c", feld[i]);
    }

    return 0;
}