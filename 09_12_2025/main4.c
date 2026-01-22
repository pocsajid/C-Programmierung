#include <stdio.h>

int main() {

    /* Ein 8x8-Array, das wie ein Schachbrett funktioniert.
       Jede Zelle bekommt zunächst ein '-' als Platzhalter. */
    char schachbrett[8][8] = {
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'},
        {'-', '-', '-', '-', '-', '-', '-', '-'}
    };

    /* Schleife über alle 8 Zeilen */
    int i;
    for(i = 0; i < 8; i++) {

        /* Schleife über alle 8 Spalten */
        int j;
        for(j = 0; j < 8; j++) {

            /* 
               Setze Sterne (*) in dieses Muster:

                Spalte 1 zwischen Zeile 1–6  → linke Linie
                Spalte 6 zwischen Zeile 1–6  → rechte Linie
                Zeile 6 zwischen Spalte 2–5  → Bodenlinie

               Dadurch entsteht eine Art "U"-Form.
            */
            if( ((i >= 1) && (i <= 6) && (j == 1)) ||      /* linke vertikale Linie */
                ((i >= 1) && (i <= 6) && (j == 6)) ||      /* rechte vertikale Linie */
                ((i == 6) && (j >= 2) && (j <= 5)) ) {     /* horizontale Linie unten */
                
                schachbrett[i][j] = '*';  /* Stern setzen */
            }
        }
    }

    /* Ausgabe des fertigen Schachbretts */
    for(i = 0; i < 8; i++) {

        int j;
        for(j = 0; j < 8; j++) {
            printf("%c", schachbrett[i][j]); /* gib jedes Feld aus */
        }

        printf("\n"); /* zeilenumbruch nach jeder Reihe */
    }

    return 0;
}