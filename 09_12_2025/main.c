#include <stdio.h>


int main(){
/*
    int noten[10]{
        1, 2, 3, 4, 5, 6, 7, 8, 9, 10
    };

    if(i<noten[4])
    {
        printf("%d", noten);

    }
    
    return 0;
*/


int noten[10] = {2,3,4,5,6,4,5,6,7,8};

int anz_schlechte_noten =0;

int i;

    for(i=0; i<10; i++){
        int aktuelle_note = noten[i];
        if(aktuelle_note >=4){
            anz_schlechte_noten ++;
        }

    }
    printf("anzahl schlechte noten: %d\n\n", anz_schlechte_noten);



    return 0;

}