#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int geheimzahl;
    int versuche[5];
    int i;
    int gewonnen = 0;
    int tipp;

    /* Zufallsgenerator starten */
    srand((unsigned int)time(NULL));

    /* Geheimzahl zwischen 1 und 50 erzeugen */
    geheimzahl = rand() % 50 + 1;

    printf("Ich habe mir eine Zahl zwischen 1 und 50 ausgedacht.\n");

    /* Bis zu 5 Versuche */
    for (i = 0; i < 5; i++) {

        printf("Versuch %d: Ihr Tipp: ", i + 1);
        scanf("%d", &tipp);

        /* Tipp speichern */
        versuche[i] = tipp;

        /* Prüfen */
        if (tipp == geheimzahl) {
            printf("Richtig! Sie haben die Zahl erraten.\n");
            gewonnen = 1;
            break;
        } else if (tipp < geheimzahl) {
            printf("Zu klein!\n");
        } else {
            printf("Zu gross!\n");
        }
    }

    /* Ergebnis ausgeben */
    if (gewonnen) {
        printf("\n*** Sie haben gewonnen! ***\n");
    } else {
        printf("\n*** Leider verloren! Die Zahl war %d. ***\n", geheimzahl);
    }

    /* Alle getätigten Versuche ausgeben */
    printf("Ihre Versuche: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", versuche[i]);
    }
    printf("\n");

    return 0;
}