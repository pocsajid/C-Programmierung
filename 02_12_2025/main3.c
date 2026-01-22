#include <stdio.h>

int main (){
    /*in einer scheife ein auswahlmenü anzeigen mit drei auswahlmöglichkeiten*/

    /*In einer scheife ein auswahlmenü anzeigen mit vier auswahsmöglichkeiten z.B grundrechenart ausfßhren und Ergebnis ausgeben Ein weitere Menüeintrag (0.Eintrag
    fßr Exit(Schleifenabbruch*/


    int zahl1;
    int zahl2;
    char opadd[]= zahl1 + zahl2;
    char opsub[]= zahl1 - zahl2;
    char opmult[]= zahl1 * zahl2;
    char opdiv[]= zahl1 / zahl2;


/*eingabe:*/
    printf("Geben Sie bitte ein Zahl inzwischen 1-10\n");
    scanf("%d", &zahl1);


    printf("Geben Sie bitte ein weiterer Zahl 1-10\n");
    scanf("%d\n", &zahl2);

       if (zahl1>=0 || zahl2>=0){
        printf("DWas willst du damit zu tun?\n");
        scanf("%c", )
        /*goto eingabe;*/
    }

    


    if (zahl1<=0 || zahl2<=0){
        printf("Du hast nicht genug Zahlen eingegeben\n");
        /*goto eingabe;*/
    }

    


    return 0;
}