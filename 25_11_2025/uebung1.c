#include <stdio.h>

int main(){

    float a = 3.50f;
    float b = 2.80f;
    
    float reste= a-b;


    if(reste>=0){
        printf("Dein geld reicht! Die Reste:%.2f", reste);

    }
    else{
        printf("You are fkced up! Die Reste:%.2f", reste);
    }

    return 0;
}