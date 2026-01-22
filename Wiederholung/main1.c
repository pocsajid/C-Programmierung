#include <stdio.h>

int main(){


    int vorbereitung;



    printf("Geben Sie bitte en Zahl ein 0-100: ");
    scanf("%d", &vorbereitung);

    if(vorbereitung>!100 || vorbereitung<!0){
        printf("Du hast der Zahl: %d eingegeben!", vorbereitung);
        

    }else{
        printf("Noch einmal bitte");
    }

    if(vorbereitung<40){
            printf("du bist schlect vorbereitet mit: %d\n", vorbereitung);
        }else if(vorbereitung<80){
            printf("Du bist mittelmaßig vorbereitet mit: %d\n", vorbereitung);

        }else if(vorbereitung<100){
            printf("Du bist super vorbereitet mit: %d\n", vorbereitung);
            }

            



    return 0;
}