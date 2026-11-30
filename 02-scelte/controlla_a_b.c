/* PROGRAMMAZIONE IN C */
/* File: controlla_a_b.c */
/*
Si scriva un programma in linguaggio C che legga due numeri da tastiera, detti A e B, e
determini le seguenti informazioni, stampandole a video:
1. determini se B è un numero positivo o negativo
2. determini se A è un numero pari o dispari
3. calcoli il valore di A + B
4. determini quale scelta dei segni nell’espressione (+o- A) + (+o- B) porta al risultato massimo,
e quale è questo valore massimo.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int a, b;
    int somma;
    int val_max;

    printf("Inserisci numero A: ");
    scanf("%d", &a);
    printf("Inserisci numero B: ");
    scanf("%d", &b);

    /* 1. determina se B è un numero positivo o negativo */
    if ( b>=0 )
    {
        printf("Il valore B=%d positivo\n", b);
    }
    else
    {
        printf("Il valore B=%d negativo\n", b);
    }

    /* 2. determini se A è un numero pari o dispari */
    if ( a % 2 == 0 )
    {
        printf("Il valore A=%d pari\n", a);
    }
    else
    {
        printf("Il valore A=%d dispari\n", a);
    }

    /* 3. Calcolare il valore di A + B */
    somma = a+b;
    printf("La somma di A e B: %d\n", somma);

    /* 4. determini quale scelta dei segni nell’espressione (+o- A) + (+o- B) porta al risultato massimo,
        e quale è questo valore massimo. */
    if ((a>0) && (b>0))
    {
        printf("Risultato massimo per +A e +B\n", b);
        val_max = a+b;
    }
    else if ((a<0) && (b>0))
    {
        printf("Risultato massimo per -A e +B\n", b);
        val_max = -a+b;
    }
    else if ((a>0) && (b<0))
    {
        printf("Risultato massimo per +A e -B\n", b);
        val_max = a-b;
    }
    else if ((a<0) && (b<0))
    {
        printf("Risultato massimo per -A e -B\n", b);
        val_max = -a-b;
    }
    printf("Valore massimo: %d\n", val_max);
    exit(0);
}

