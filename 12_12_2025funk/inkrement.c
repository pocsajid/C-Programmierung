#include <stdio.h>

/* Funktion: Summe von 1 bis n */
int sum_to_n(int n)
{
    int summe = 0;
    int i;

    if (n <= 0)
        return 0;

    for (i = 1; i <= n; i++)
    {
        summe += i;
    }

    return summe;
}

/* Testprogramm */
int main(void)
{
   int n, ergebnis;

    printf("Geben Sie eine Zahl ein: ");
    scanf("%d", &n);

    ergebnis = sum_to_n(n);
    printf("Summe von 1 + %d = %d\n", n, ergebnis);

    return 0;
}