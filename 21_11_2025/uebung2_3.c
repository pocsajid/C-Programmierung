#include <stdio.h>

int main(void){
    char klein='m';                         // 'm' hat den ASCII-Wert 109
    char gross = klein -32;                 // Subtrahiere 32 von 'm' (109 - 32 = 77)

    printf("Klein: %c\n", klein);           // Gibt 'm' aus
    printf("Gross: %c\n", gross);           // Gibt 'M' aus, weil 77 im ASCII der Wert für 'M' ist

    return 0;


}
