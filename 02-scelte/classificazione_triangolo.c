/* PROGRAMMAZIONE IN C */
/* File: classificazione_triangolo.c */
/*
Si scriva un programma in linguaggio C che legga da tastiera i valori delle lunghezze dei
tre lati di un triangolo (detti A, B e C), e determini:
• se il triangolo è equilatero
• se il triangolo è isoscele
• se il triangolo è scaleno
• se il triangolo è rettangolo.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float a, b, c;
    float ipotenusa, cateto1, cateto2;
    float differenza;

    printf("Inserisci lato A: ");
    scanf("%f", &a);

    printf("Inserisci lato B: ");
    scanf("%f", &b);

    printf("Inserisci lato C: ");
    scanf("%f", &c);

    /* Verifica della validita' del triangolo */
    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a)
    {
        printf("I lati non formano un triangolo valido\n");
        return 0;
    }

    /* Classificazione del triangolo */
    if (a == b && b == c)
    {
        printf("Triangolo equilatero\n");
    }
    else if (a == b || a == c || b == c)
    {
        printf("Triangolo isoscele\n");
    }
    else
    {
        printf("Triangolo scaleno\n");
    }

    /* Individuazione dell'ipotenusa */
    ipotenusa = a;
    cateto1 = b;
    cateto2 = c;

    if (b > ipotenusa)
    {
        ipotenusa = b;
        cateto1 = a;
        cateto2 = c;
    }

    if (c > ipotenusa)
    {
        ipotenusa = c;
        cateto1 = a;
        cateto2 = b;
    }

    /* Verifica del teorema di Pitagora */
    differenza = ipotenusa * ipotenusa -
                 (cateto1 * cateto1 + cateto2 * cateto2);

    if (differenza > -0.0001f && differenza < 0.0001f)
    {
        printf("Triangolo rettangolo\n");
    }
    else
    {
        printf("Triangolo non rettangolo\n");
    }

    return 0;
}


