#include <stdio.h>

int main(void)
{
    char feld[3][3];
    char aktuellerSpieler = 'X';
    int zeile, spalte;
    int zug = 0;
    int gewinnerGefunden = 0;
    int i, j;
    int gueltig;

    /* Spielfeld initialisieren */
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            feld[i][j] = ' ';
        }
    }

    /* Spielschleife: Maximal 9 Züge */
    while (gewinnerGefunden == 0 && zug < 9) {

        /* Spielfeld ausgeben */
        printf("\nAktuelles Spielfeld:\n");
        for (i = 0; i < 3; i++) {
            printf(" %c | %c | %c \n", feld[i][0], feld[i][1], feld[i][2]);
            if (i < 2) {
                printf("---+---+---\n");
            }
        }

        /* Eingabe des aktuellen Spielers */
        do {
            printf("\nSpieler %c, bitte Zeile (0-2) eingeben: ", aktuellerSpieler);
            scanf("%d", &zeile);
            printf("Spieler %c, bitte Spalte (0-2) eingeben: ", aktuellerSpieler);
            scanf("%d", &spalte);

            gueltig = 1;

            /* Bereich prüfen */
            if (zeile < 0 || zeile > 2 || spalte < 0 || spalte > 2) {
                printf("Ungueltige Position! Bitte erneut versuchen.\n");
                gueltig = 0;
            }
            /* Feld belegt? */
            else if (feld[zeile][spalte] != ' ') {
                printf("Feld bereits belegt! Bitte erneut versuchen.\n");
                gueltig = 0;
            }

        } while (gueltig == 0);

        /* Feld setzen */
        feld[zeile][spalte] = aktuellerSpieler;
        zug++;

        /* Gewinnprüfung: Zeilen */
        for (i = 0; i < 3; i++) {
            if (feld[i][0] == aktuellerSpieler &&
                feld[i][1] == aktuellerSpieler &&
                feld[i][2] == aktuellerSpieler) {
                gewinnerGefunden = 1;
            }
        }

        /* Gewinnprüfung: Spalten */
        for (j = 0; j < 3; j++) {
            if (feld[0][j] == aktuellerSpieler &&
                feld[1][j] == aktuellerSpieler &&
                feld[2][j] == aktuellerSpieler) {
                gewinnerGefunden = 1;
            }
        }

        /* Gewinnprüfung: Diagonalen */
        if (feld[0][0] == aktuellerSpieler &&
            feld[1][1] == aktuellerSpieler &&
            feld[2][2] == aktuellerSpieler) {
            gewinnerGefunden = 1;
        }

        if (feld[0][2] == aktuellerSpieler &&
            feld[1][1] == aktuellerSpieler &&
            feld[2][0] == aktuellerSpieler) {
            gewinnerGefunden = 1;
        }

        /* Spielerwechsel */
        if (gewinnerGefunden == 0) {
            if (aktuellerSpieler == 'X') {
                aktuellerSpieler = 'O';
            } else {
                aktuellerSpieler = 'X';
            }
        }
    }

    /* Endausgabe */
    printf("\nEndstand des Spielfelds:\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", feld[i][0], feld[i][1], feld[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }

    if (gewinnerGefunden == 1) {
        /* Der aktuelle Spieler wurde am Ende schon gewechselt, also zurückwechseln */
        if (aktuellerSpieler == 'X') {
            aktuellerSpieler = 'O';
        } else {
            aktuellerSpieler = 'X';
        }
        printf("\nSpieler %c hat gewonnen!\n", aktuellerSpieler);
    } else {
        printf("\nUnentschieden! Kein Spieler hat gewonnen.\n");
    }

    return 0;
}