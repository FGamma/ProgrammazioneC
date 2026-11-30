/* PROGRAMMAZIONE IN C */
/* File: valore_assoluto.c */
/*
Si realizzi un programma in linguaggio C che acquisisca da tastiera un numero e stampi il
valore assoluto di tale numero.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float numero;

    printf("Inserisci numero: ");
    scanf("%f", &numero);

    if ( numero<0 )
    {
        numero = -numero;

    }
    printf("Valore assoluto del numero inserito: %.2f\n", numero);

    exit(0);
}

