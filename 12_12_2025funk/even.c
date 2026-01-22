#include <stdio.h>

int even(int a, int b){
    
    if(a % 2 == 0){
        return a;
    }else if(b % 2 == 0){
        return b;
    }else{
        return -1;
    }

    }

int main(){

    int a;
    int b;


    printf("Geben Sie bitte ihre 1. zahl ein: ");
    scanf("%d", &a);

    printf("Geben Sie bitte ihre 2. Zahl ein");
    scanf("%d", &b);

    int result = even(a,b);

    if(result != -1){

        printf("Die erste ganze Zahl%d\n", result);
    }else{
        printf("Keiner gerade zahl gefunden\n");
    }
        

    return 0;


}