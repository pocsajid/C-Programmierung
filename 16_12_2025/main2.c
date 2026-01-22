#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    /* Variablen MÜSSEN am Anfang deklariert werden (C89) */
    int zielzahl;
    int tipp;
    int versuche;
    int max_versuche;
    int letzter_tipp;
    int gewonnen;
    int alte_distanz;
    int neue_distanz;
    int noch_uebrig;
    
    /* Initialisierung */
    versuche = 0;
    max_versuche = 10;
    letzter_tipp = 0;
    gewonnen = 0;
    
    /* Zufallszahl vorbereiten */
    srand(time(NULL));
    
    /* Computer wählt eine Zahl zwischen 1 und 100 */
    zielzahl = 1 + rand() % 100;
    
    printf("Zahlenratespiel!\n");
    printf("Ich habe mir eine Zahl zwischen 1 und 100 ausgedacht.\n");
    printf("Du hast %d Versuche.\n\n", max_versuche);
    
    /* Schleife für die Versuche */
    while (versuche < max_versuche) {
        versuche = versuche + 1;
        
        printf("Versuch %d: Dein Tipp? ", versuche);
        scanf("%d", &tipp);
        
        /* Prüfen ob richtig */
        if (tipp == zielzahl) {
            printf("RICHTIG! Du hast gewonnen!\n");
            printf("Du hast %d Versuche gebraucht.\n", versuche);
            gewonnen = 1;
            break;  /* Schleife verlassen */
        }
        
        /* Hinweis: zu groß oder zu klein */
        if (tipp > zielzahl) {
            printf("Zu gross! ");
        } else {
            printf("Zu klein! ");
        }
        
        /* Wärmer/Kälter (nur ab dem 2. Versuch) */
        if (versuche > 1) {
            /* Distanz berechnen (ohne Vorzeichen) */
            alte_distanz = letzter_tipp - zielzahl;
            if (alte_distanz < 0) {
                alte_distanz = -alte_distanz;  /* positiv machen */
            }
            
            neue_distanz = tipp - zielzahl;
            if (neue_distanz < 0) {
                neue_distanz = -neue_distanz;  /* positiv machen */
            }
            
            /* Vergleichen */
            if (neue_distanz < alte_distanz) {
                printf("Waermer!\n");
            } else if (neue_distanz > alte_distanz) {
                printf("Kaelter!\n");
            } else {
                printf("Gleiche Distanz.\n");
            }
        } else {
            printf("\n");
        }
        
        letzter_tipp = tipp;
        
        /* Verbleibende Versuche */
        noch_uebrig = max_versuche - versuche;
        if (noch_uebrig > 0) {
            printf("Noch %d Versuche uebrig.\n\n", noch_uebrig);
        }
    }
    
    /* Nach der Schleife: Hat der Spieler verloren? */
    if (gewonnen == 0) {
        printf("\nLeider verloren! Die Zahl war: %d\n", zielzahl);
    }
    
    return 0;
}