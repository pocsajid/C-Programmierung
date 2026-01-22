#include <stdio.h>

int main(){

    struct whatever{
        int x;
        int y;

    };

    struct whatever ever;

ever.x = 2;
ever.y = 5;

int summe = ever.x + ever.y;

printf("%d\n", summe);

return 0;

}



