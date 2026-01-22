#include <stdio.h>


int main(){

   int zahl;
   printf("Wie oft..");
   scanf("%d", &zahl);

   int i;
   for(i=0; i<zahl; ++i){

    printf("Runde %d\n", i);
   }

    return 0;
}