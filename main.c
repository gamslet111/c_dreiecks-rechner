//*****************
// Kilian Pfeifer *
// 1AHELS 15.10.21*
// Dreieck_tasch. *
//*****************

#include <stdio.h>
#include <stdlib.h>
#include "console.h"

int main()
{
    float seite_a;
    float seite_b;
    float seite_c;
    float hoehe_h;
    float erg_fl;
    float erg_umf;
    initConsole();
    setCursorType(0);

    printf("Bitte Seite A eingeben:  ");
    scanf("%f", &seite_a);

    printf("Bitte Seite B eingeben:  ");
    scanf("%f", &seite_b);

    printf("Bitte Seite c eingeben:  ");
    scanf("%f", &seite_c);

    printf("Bitte ohe eingeben:  ");
    scanf("%f", &hohe_h);

    printf("Seite A:%f \nSeite B:%f  \nSeite C:%f\n", seite_a, seite_b, seite_c);

    erg_umf = seite_a + seite_b + seite_c;
    printf("Der Umfng lautet: %f\n", erg_umf);

    erg_fl = seite_a/2*hoehe_h;
    printf("Die flache lautet:%f", erg_fl);

    return 0;
}
