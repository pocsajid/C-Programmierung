#include <stdio.h>

int max2(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int a, b;

    printf("Bitte erste Zahl eingeben: ");
    scanf("%d", &a);

    printf("Bitte zweite Zahl eingeben: ");
    scanf("%d", &b);

    printf("Das Maximum ist: %d\n", max2(a, b));

    return 0;
}