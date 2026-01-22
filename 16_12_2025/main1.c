#include <stdio.h>

int main(){


unsigned int arr[10] = {6, 6, 7, 8, 9, 5, 4, 6, 9, 2};



/*
for (i=0; i<=9; i++){

    summe += arr[i] * (i+1);
    printf("Jetzt %d\n", arr[i]);
}

laenge=sizeof(arr) /4;

printf("Laenge ist:%d",laenge);


pruefziffer = summe % 9;
printf("Prüfziffer: %d\n", pruefziffer);
*/

return 0;
        
    }



    unsigned int pruefziffer(unsigned int arr[], unsigned int laenge){
        

    unsigned int summe=0;
    unsigned int pruefziffer;

    int i;
    for(i=0; i<laenge; i++){
        summe += arr[i] * (i+1);
    }

    pruefziffer = summe % 9;
    
    return pruefziffer;


}



