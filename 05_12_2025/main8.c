#include <stdio.h>

int main()
{
    /* 1. Deklaration der Arrays */
    double netto[4], mwst[4], brutto[4];

    /* 2. Deklaration der Summenvariablen */
    double sumNetto, sumMwst, sumBrutto;

    /* 3. Einlesen der Nettopreise */
    printf("Geben Sie Nettopreis 1 ein: ");
    scanf("%lf", &netto[0]);

    printf("Geben Sie Nettopreis 2 ein: ");
    scanf("%lf", &netto[1]);

    printf("Geben Sie Nettopreis 3 ein: ");
    scanf("%lf", &netto[2]);

    printf("Geben Sie Nettopreis 4 ein: ");
    scanf("%lf", &netto[3]);

    /* 4. Berechnung der Mehrwertsteuer (19%) */
    mwst[0] = netto[0] * 0.19;
    mwst[1] = netto[1] * 0.19;
    mwst[2] = netto[2] * 0.19;
    mwst[3] = netto[3] * 0.19;

    /* 5. Berechnung der Bruttopreise */
    brutto[0] = netto[0] + mwst[0];
    brutto[1] = netto[1] + mwst[1];
    brutto[2] = netto[2] + mwst[2];
    brutto[3] = netto[3] + mwst[3];

    /* 6. Berechnung der Gesamtsummen */
    sumNetto = netto[0] + netto[1] + netto[2] + netto[3];
    sumMwst = mwst[0] + mwst[1] + mwst[2] + mwst[3];
    sumBrutto = brutto[0] + brutto[1] + brutto[2] + brutto[3];

    /* 7. Ausgabe der Einzelwerte */
    printf("\nPosition 1: Netto = %.2f, MwSt = %.2f, Brutto = %.2f\n", netto[0], mwst[0], brutto[0]);
    printf("Position 2: Netto = %.2f, MwSt = %.2f, Brutto = %.2f\n", netto[1], mwst[1], brutto[1]);
    printf("Position 3: Netto = %.2f, MwSt = %.2f, Brutto = %.2f\n", netto[2], mwst[2], brutto[2]);
    printf("Position 4: Netto = %.2f, MwSt = %.2f, Brutto = %.2f\n", netto[3], mwst[3], brutto[3]);

    /* Ausgabe der Gesamtsummen */
    printf("\nGesamtsumme Netto: %.2f\n", sumNetto);
    printf("Gesamtsumme MwSt: %.2f\n", sumMwst);
    printf("Gesamtsumme Brutto: %.2f\n", sumBrutto);

    return 0;
}