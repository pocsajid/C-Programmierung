#include <stdio.h>

int main(){

    

    int vorbereitung;

    eingabe:
    printf("\nTippen Sie bitte eine Nummer Zwischen 1-6 ein: \n");
    scanf("%d", &vorbereitung);
    printf("Du bist vorbereitet %d\n", vorbereitung);



    if(vorbereitung >=7 ){
        printf("Du hast keine richtige nummer eingegeben, Nice try tho!\n");
        goto eingabe;
                  
    }
    if(vorbereitung==6 || vorbereitung==5){
        printf("Du bist Schlecht vorbereitet! Deine Note ist:%d\n", vorbereitung);
    }

    if(vorbereitung==3 || vorbereitung==4){
        printf("Du bist mittelmäßig vorbereitet! Deine Note ist:%d\n", vorbereitung);
    }
    if(vorbereitung==2 || vorbereitung==1){
        printf("du bist hervorragend vorbereitet! Deine Note ist:%d\n", vorbereitung);
    }

    return 0;

}