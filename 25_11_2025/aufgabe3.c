#include <stdio.h>

int main(void){
    unsigned int anzahlSongs;
    unsigned int i;
    unsigned int bewertung;
    unsigned int summe;
    unsigned int beste;
    float mittelwert;


    printf("wie viele Songs möchten Sie bewerten?");
    scanf("%u", &anzahlSongs);



    /*printf("du hast gesagt: %u\n", anzahlSongs);*/
    beste = 0;
    summe = 0;
    for(i = 0; i<anzahlSongs; ++i){
        printf("Bewertung für Songs Nr. %u: ", i+1);
        scanf("%u", &bewertung);
        summe = summe + bewertung;
        if (bewertung>=4){
            ++beste;
        }
    }
mittelwert = (float) summe / anzahlSongs;
/*printf("Mittelwert: %.2f", mittelwert);*/
printf("Gesamtzahl Songs: %u\n", anzahlSongs);
printf("Durschnittbewertung: %f\n", mittelwert);
printf("Gesamtzahl Songs: %u\n", beste);
if(mittelwert >=4.0){
    printf("Ihre Playlist insgesamt top!\n");
    

}
else{
    printf("ihre Playlist ist noch ausbaufähig!\n");
}


    return 0; 

}