/* PROGRAMMAZIONE IN C */
/* File: segno_numero.c */
/*
Si realizzi un programma in linguaggio C che acquisisca da tastiera un numero e stampi
un messaggio che indichi se tale numero sia positivo oppure negativo.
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
        printf("Il numero %.2f positivo\n", numero);
    }
    else
    {
        printf("Il numero %.2f negativo\n", numero);
    }

    exit(0);
}

