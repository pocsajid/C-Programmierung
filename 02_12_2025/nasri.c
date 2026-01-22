#include <stdio.h>

int main (){

    unsigned int auswahl;
    double zahl1, zahl2;


printf("0. Exit\n");
printf("1. Add\n");
printf("2. Sub\n");
printf("3. Multi\n");
printf("4. Div\n\n");

printf("Grundrechneart?");
scanf("%d", &auswahl);

printf("Zahl1? ");
scanf("%lf", &zahl1);

printf("Zahl2? ");
scanf("%lf", &zahl2);


if(auswahl == 0){
    return 0;
/*Todo */
printf("");
}
else if(auswahl == 1){
    printf("Ergebnis: %lf", zahl1 + zahl2);
} else if(auswahl == 2){
    printf("Ergebnis: %lf", zahl1 - zahl2);
}else if(auswahl == 3){
    printf("Ergebnis: %lf", zahl1 * zahl2);
} else if(auswahl == 4){
    printf("Ergebnis: %lf", zahl1 / zahl2);
}



}