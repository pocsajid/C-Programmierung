#include <stdio.h>

int main(void)
{
    int eingaben[8];
    int i;
    int anzahlEinsen = 0;

    /* 8 Eingaben einlesen */
    for (i = 0; i < 8; i++) {
        printf("Eingabe %d: Bitte eine Zahl zwischen 1 und 3 eingeben: ", i + 1);
        scanf("%d", &eingaben[i]);
    }

    /* Zählen, wie oft die 1 vorkommt */
    for (i = 0; i < 8; i++) {
        if (eingaben[i] == 1) {
            anzahlEinsen++;
        }
    }

    /* Ausgabe aller Eingaben */
    printf("\nIhre Eingaben: ");
    for (i = 0; i < 8; i++) {
        printf("%d ", eingaben[i]);
    }

    /* Anzahl der 1en */
    printf("\nAnzahl der Eingaben '1': %d\n", anzahlEinsen);

    /* Bewertung */
    if (anzahlEinsen < 3) {
        printf("Bewertung: Sie waren etwas langsam.\n");
    } else if (anzahlEinsen <= 5) {
        printf("Bewertung: Ganz gut!\n");
    } else {
        printf("Bewertung: Sehr schnell reagiert!\n");
    }

    return 0;
}