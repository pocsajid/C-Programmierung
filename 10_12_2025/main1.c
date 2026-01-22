#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));           
    int geheimzahl = rand() % 20 + 1;   
    int tipp;
    int richtig = 0;

    int i=1;
    for (i = 1; i <= 5; i++) {
        printf("Versuch %d: Geben Sie einen Tipp ein (1-20): ", i);
        scanf("%d", &tipp);

       
        if (tipp < geheimzahl) {
            printf("Zu klein!\n");
        } else if (tipp > geheimzahl) {
            printf("Zu groß!\n");
        } else {
            printf("Richtig!\n");
            richtig = 1;
            break;              
        }
    }

   
    if (richtig) {
        printf("Glückwunsch! Sie haben die Zahl erraten.\n");
    } else {
        printf("Leider verloren. Die geheime Zahl war: %d\n", geheimzahl);
    }

    return 0;
}