#include <stdio.h>

int main (){


    int h=4;

    int* l = &h;

    printf("%d\n", h);
    printf("%p\n", &h);
    printf("%p\n", l);

    *l=20;

    printf("%d", h);

return 0;


}