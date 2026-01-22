#include <stdio.h>
#include <stdbool.h>

int main(){

/*With boolean you can show true or false antwort. true = 1 || false = 0, for booleans you mus include stdbool
in the if staatement it is possible to ask only if something exists or not.*/


    bool isOnline = true;
    bool isStudent = false;
    bool forSale = false;
/*

    if(isOnline)
    {
        printf("You are ONLINE");

    }
    else{
        printf("You are OFFLINE");
    }

*/

if(isStudent){
    printf("You are a Student\n");
}
else{
    printf("You are not a Student\n");
}

if(forSale)
    {
        printf("It is for sale\n");
    }
    else
    {
        printf("It is not for sale\n");
    }




    printf("%d\n\n", isOnline);


   

    return 0;

}