#include <stdio.h>
#include <string.h>   /* <- wichtig für strcpy */

int main() {

    struct person {
        char name[20];
        int alter;
        float groesse;
    };

    struct person Bela;

    /* Werte zuweisen */
    strcpy(Bela.name, "Bela");    /* richtig */
    Bela.alter = 33;
    Bela.groesse = 180.0f;

    printf("Name: %s\n", Bela.name);
    printf("Alter: %d\n", Bela.alter);
    printf("Groesse: %.1f cm\n", Bela.groesse);

    return 0;
}