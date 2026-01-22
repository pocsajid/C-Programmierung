#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int wuerfe[10];
    int i;
    int anzahlSechsen = 0;

    /* Zufallsgenerator initialisieren */
    srand((unsigned int)time(NULL));

    /* Würfe erzeugen und ins Array schreiben */
    for (i = 0; i < 10; i++) {
        wuerfe[i] = rand() % 6 + 1; /* Werte von 1 bis 6 */
    }

    /* Anzahl der 6en zählen */
    for (i = 0; i < 10; i++) {
        if (wuerfe[i] == 6) {
            anzahlSechsen++;
        }
    }

    /* Ausgabe aller Würfe */
    printf("Wuerfe: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", wuerfe[i]);
    }

    /* Ausgabe der Anzahl der 6en */
    printf("\nAnzahl der 6en: %d\n", anzahlSechsen);

    return 0;
}