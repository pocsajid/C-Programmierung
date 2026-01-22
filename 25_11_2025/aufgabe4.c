#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    unsigned int zufallzahl;
    rand((unsigned int)time(NULL));
    zufallzahl = rand() %49 +1;

    printf("%u\n", zufallzahl);

    return 0;
}