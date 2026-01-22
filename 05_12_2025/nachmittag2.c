#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int wuerfe[20];
    int haeufigkeit[6];
    int i;
    int augenzahl;
    int maxHaeufigkeit = 0;
    int haeufigsteAugenzahl = 1;

    /* haeufigkeit[] mit Nullen initialisieren */
    for (i = 0; i < 6; i++) {
        haeufigkeit[i] = 0;
    }

    /* Zufallsgenerator starten */
    srand((unsigned int)time(NULL));

    /* 20 Würfe durchführen */
    for (i = 0; i < 20; i++) {
        augenzahl = rand() % 6 + 1;   /* Wert 1–6 */
        wuerfe[i] = augenzahl;
        haeufigkeit[augenzahl - 1]++; /* passenden Zähler erhöhen */
    }

    /* Alle Würfe ausgeben */
    printf("Die 20 Wuerfe:\n");
    for (i = 0; i < 20; i++) {
        printf("%d ", wuerfe[i]);
    }
    printf("\n");

    /* Häufigste Augenzahl bestimmen */
    for (i = 0; i < 6; i++) {
        if (haeufigkeit[i] > maxHaeufigkeit) {
            maxHaeufigkeit = haeufigkeit[i];
            haeufigsteAugenzahl = i + 1; /* Index -> Augenzahl */
        }
    }

    /* Häufigkeit aller Augenzahlen ausgeben */
    printf("\nHaeufigkeiten der Augenzahlen:\n");
    for (i = 0; i < 6; i++) {
        printf("Augenzahl %d: %d mal\n", i + 1, haeufigkeit[i]);
    }

    /* Ergebnis der Auswertung */
    printf("\nDie haeufigste Augenzahl ist %d (insgesamt %d mal).\n",
           haeufigsteAugenzahl, maxHaeufigkeit);

    return 0;
}