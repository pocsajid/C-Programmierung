#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int folge[5];
    int eingabe[5];
    int i;
    int korrekt = 0;
    char dummy;

    /* Zufallsgenerator starten */
    srand((unsigned int)time(NULL));

    /* Zufallsfolge erzeugen */
    for (i = 0; i < 5; i++) {
        folge[i] = rand() % 10;   /* Zahlen von 0–9 */
    }

    /* Folge anzeigen */
    printf("Merken Sie sich die folgende Zahlenfolge:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", folge[i]);
    }
    printf("\n");

    /* Optional: Enter abwarten */
    printf("Druecken Sie Enter, wenn Sie bereit sind...");
    /* scanf liest eine Zeile ein, um Enter zu verbrauchen */
    scanf("%c", &dummy);
    scanf("%c", &dummy);

    /* Eingaben erfassen */
    printf("\nBitte geben Sie die Zahlen erneut ein.\n");
    for (i = 0; i < 5; i++) {
        printf("Zahl %d: ", i + 1);
        scanf("%d", &eingabe[i]);
    }

    /* Vergleichen */
    for (i = 0; i < 5; i++) {
        if (eingabe[i] == folge[i]) {
            korrekt++;
        }
    }

    /* Ausgabe */
    printf("\nOriginalfolge:  ");
    for (i = 0; i < 5; i++) {
        printf("%d ", folge[i]);
    }

    printf("\nEingegebene Folge: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", eingabe[i]);
    }

    printf("\nKorrekte Positionen: %d\n", korrekt);

    /* Bewertung */
    if (korrekt == 5) {
        printf("Perfekt gemerkt!\n");
    } else if (korrekt >= 3) {
        printf("Schon ganz ordentlich.\n");
    } else {
        printf("Da ist noch Luft nach oben.\n");
    }

    return 0;
}