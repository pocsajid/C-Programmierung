#include <stdio.h>

int main(){

    int noten[10] = {2,3,4,5,6,4,5,6,7,8};

    int anzahl_gute_noten=0;

    int i;

    for(i=10; i>5; i--){
        int aktuelle_note=noten[i];
        if(aktuelle_note>5){
            anzahl_gute_noten ++;
        }
    }

    printf("Anzahl gute noten %d\n", anzahl_gute_noten);






    return 0;
}