/* PROGRAMMAZIONE IN C */
/* File: equazione_primo_grado.c */
/*
Data l’equazione
ax + b = 0
con a e b inseriti da tastiera, scrivere un programma in linguaggio C per determinare il
valore di x, se esiste, che risolve l’equazione.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float a, b;
    float x;

    printf("Data l'quazione ax + b = 0\n");
    printf("Inserisci a: ");
    scanf("%f", &a);
    printf("Inserisci b: ");
    scanf("%f", &b);

    if (a!=0)
    {
        x = -b/a;
        printf("Il valore di x = %.2f\n", x);
    }
    else
    {
        if( b==0 )
        {
            printf("Equazione indeterminata (ammette infinite soluzioni)\n");
        }
        else
        {
            printf("Equazione impossibile (non ammette soluzioni)\n");
        }
    }

    exit(0);
}

