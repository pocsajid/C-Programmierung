#include <stdio.h>

int main(){

/*To display for example with PI you can use double, that allows you to use 16*/

    double pi = 3.14159265358979;
    double e = 2.7182818284590;


    /*long float, the default in c is to show 6 digits, you need to specify that*/
    printf("The value of PI is %.15lf\n", pi);
    printf("The value of e is %.15lf\n", e);
    
    return 0;

}