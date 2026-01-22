#include <stdio.h>

int main(){

    char frage1;
    char frage2;
    char frage3;

    
eingabe:
    printf("Haben Sie diese Woche wenig Traniert (j/n):");
    scanf("%c", &frage1);

    printf("Haben Sie ein Solide Woche gehabt? (j/n):");
    scanf("%c", &frage2);

    printf("Haben Sie ein Fleißig woche gehabt? (j/n):");
    scanf("%c", &frage3);

    if(frage1=j || frage1=J){
        printf("Sie müssen mehr tranieren");
    }
    else if(frage2=j || frage2=J){
        printf("Sie haben Solide Trainingwoche gehabt. Weiter so.");
    }
    else if(frage3=j || frage3=J){
        printf("Sie haben viel Traniert! Respekt!");
    }

    else{
        printf("Keine eindeutige antwort schwer zu beurteilen");
        goto eingabe;
    }
    return 0;

}