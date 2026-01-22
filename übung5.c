#include <stdio.h>
#include <stdlib.h>

/* 
 * Programm: Funktionen Beispiele
 * Autor: Dein Name
 * Datum: 13.12.2025
 */

/* BEISPIEL 1: Einfache Funktion ohne Parameter und Return*/
void sageHallo() {
    printf("Hallo von der Funktion!\n");
}


/* BEISPIEL 2: Funktion mit Parameter*/
void gruesse(char name[]) {
    printf("Hallo %s!\n", name);
}


/* BEISPIEL 3: Funktion mit Return-Wert*/
int addiere(int a, int b) {
    int ergebnis = a + b;
    return ergebnis;
}


/* BEISPIEL 4: Funktion für Quadrat einer Zahl*/
int quadrat(int zahl) {
    return zahl * zahl;
}


/* BEISPIEL 5: Funktion mit mehreren Parametern*/
float berechneFlaeche(float laenge, float breite) {
    return laenge * breite;
}


/* BEISPIEL 6: Funktion die prüft ob Zahl gerade ist*/
int istGerade(int zahl) {
    if(zahl % 2 == 0) {
        return 1;  /*z*/
    } else {
        return 0;  /* falsch (false)*/
    }
}


/* HAUPTPROGRAMM*/
int main() {
    
    /*Funktion 1 aufrufen*/
    printf("=== Beispiel 1 ===\n");
    sageHallo();
    printf("\n");
    
    
    /*Funktion 2 aufrufen*/
    printf("=== Beispiel 2 ===\n");
    gruesse("Peter");
    gruesse("Anna");
    printf("\n");
    
    
    /*Funktion 3 aufrufen*/
    printf("=== Beispiel 3 ===\n");
    int summe = addiere(5, 7);
    printf("5 + 7 = %d\n", summe);
    printf("10 + 20 = %d\n", addiere(10, 20));
    printf("\n");
    
    
    /*Funktion 4 aufrufen*/
    printf("=== Beispiel 4 ===\n");
    printf("Quadrat von 5 = %d\n", quadrat(5));
    printf("Quadrat von 8 = %d\n", quadrat(8));
    printf("\n");
    
    
    /*Funktion 5 aufrufen*/
    printf("=== Beispiel 5 ===\n");
    float flaeche = berechneFlaeche(5.5, 3.2);
    printf("Flaeche: %.2f\n", flaeche);
    printf("\n");
    
    
    /*Funktion 6 aufrufen*/
    printf("=== Beispiel 6 ===\n");
    int zahl = 10;
    if(istGerade(zahl)) {
        printf("%d ist gerade\n", zahl);
    } else {
        printf("%d ist ungerade\n", zahl);
    }
    
    return 0;
}