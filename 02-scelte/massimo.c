/* PROGRAMMAZIONE IN C */
/* File: massimo.c */
/*
Si scriva un programma in linguaggio C che acquisisca tre numeri interi da tastiera e:
• determini, stampando un messaggio opportuno quale dei tre numeri (il primo, il
secondo o il terzo) sia maggiore
• stampi il valore di tale numero.
Si trascuri il caso in cui i numeri siano uguali.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int a, b, c;
    int ind_max, num_max;

    printf("Inserisci il numero a: ");
    scanf("%d", &a);
    printf("Inserisci il numero b: ");
    scanf("%d", &b);
    printf("Inserisci il numero c: ");
    scanf("%d", &c);

    num_max = a;
    ind_max = 1;

    if (b > num_max)
    {
        num_max = b;
        ind_max = 2;
    }
    if (c > num_max)
    {
        num_max = c;
        ind_max = 3;
    }
    printf("Il massimo tra a, b, c inseriti: %d si trova in posizione %d", num_max, ind_max);

    exit(0);
}

