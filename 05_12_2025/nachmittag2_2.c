#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int feld[10];
    int schiffPos;
    int schussPos;
    int i;
    int getroffen = 0;

    /* Feld mit 0 initialisieren */
    for (i = 0; i < 10; i++) {
        feld[i] = 0;
    }

    /* Zufallszahlengenerator starten */
    srand((unsigned int)time(NULL));

    /* Schiffposition zwischen 0 und 9 setzen */
    schiffPos = rand() % 10;
    feld[schiffPos] = 1;

    /* Spielregeln */
    printf("=== Schiffe-Versenken (1D Version) ===\n");
    printf("Sie haben 5 Versuche, das Schiff auf Position 0 bis 9 zu treffen.\n");

    /* Bis zu 5 Versuche erlauben */
    for (i = 0; i < 5; i++) {
        printf("Versuch %d: Ihre Zielposition (0-9): ", i + 1);
        scanf("%d", &schussPos);

        /* Eingabe prüfen */
        if (schussPos < 0 || schussPos > 9) {
            printf("Ungueltige Eingabe! Bitte nur 0 bis 9.\n");
        } else {
            if (feld[schussPos] == 1) {
                printf("Treffer!\n");
                getroffen = 1;
                break; /* Spiel beenden */
            } else {
                printf("Daneben!\n");
            }
        }
    }

    /* Spielende – Auswertung */
    if (getroffen == 1) {
        printf("\nSie haben gewonnen!\n");
    } else {
        printf("\nLeider verloren!\n");
        printf("Das Schiff war auf Position %d.\n", schiffPos);
    }

    /* Optional: Feld anzeigen */
    printf("\nFeld zur Kontrolle (0 = leer, 1 = Schiff):\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", feld[i]);
    }
    printf("\n");

    return 0;
}