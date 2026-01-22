#include <stdio.h>

int main(){
    struct mitarbeiter{
        unsigned int alter;
        char geschlecht;
        long steuer_id;

    };


    struct mitarbeiter m1;
    /*struct mitarbeiter m2;
    struct miatarbeiter m3;*/

    m1.alter = 3;
    m1.geschlecht = 'd';
    m1.steuer_id = 213213216565;

    printf("%c", m1.geschlecht);
    return 0;

}