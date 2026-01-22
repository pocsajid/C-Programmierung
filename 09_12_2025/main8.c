#include <stdio.h>
#include <string.h>

int main(){

    struct wili{

     int nummer;
     char titel[30];
     float preis;

    };

    struct wili bili;

    bili.nummer = 13;
    strcpy(bili.titel, "Protein riegel");
    bili.preis = 13.0f;

    printf("%d ", bili.nummer);
    printf("%s kostet: ", bili.titel);
    printf("%.2f€", bili.preis);


    return 0;

}