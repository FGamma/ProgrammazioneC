/* PROGRAMMAZIONE IN C */
/* File: controlla_segno.c */
/*
Scrivere un programma che legga da tastiera un numero (N) e che stampi:
• se N è un numero positivo, stampi ****
• se N è un numero negativo, stampi $$$$
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float numero;

    printf("Inserisci numero: ");
    scanf("%f", &numero);

    if ( numero>=0 )
    {
        printf("****\n");
    }
    else
    {
        printf("$$$$\n");
    }

    exit(0);
}

