#include <stdio.h>

int main(){
    int zielXp;
    int anzahlSessions;
    int session;
    int xp;
    double summe;
    double durchschnitt;
    int starkeSessions;

    printf("Wie viele XP brauchen Sie für das nächste Level?");
    scanf("%d", &zielXp);

    printf("Wie viele Gaming-Sessions wollen Sie betrachten?");

    scanf("%d", &anzahlSessions);
    
    summe=0.0;
    starkeSessions=0;

    for(session = 1; session<= anzahlSessions; session = session +1)
    {
        printf("Geben Sie die XP für Session %d ein", session);
        scanf("%d", &xp);
        
        summe = summe +xp;

        if(xp>=1000)
        {
            starkeSessions = starkeSessions +1;
        }
    }
    durchschnitt = summe / anzahlSessions;
    printf("\nGesamt-XP: %f\n", summe);
    printf("Durchschnitt pro Session: %f\n", durchschnitt);
    printf("In %d Sessions haben Sie mindestens 1000 XP erreicht.\n", starkeSessions);

    if(summe>=zielXp)
    {
        printf("Sie haben das Level-Ziel erreicht!\n");
    }
    else
    {
        printf("Sie haben das Level-Ziel nicht erreicht!\n");
    }
 return 0;   
}