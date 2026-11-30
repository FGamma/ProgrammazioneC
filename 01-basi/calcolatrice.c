/* PROGRAMMAZIONE IN C */

/* File: calcolatrice.c */
/*
Si scriva un programma in linguaggio C capace di compiere le 4 operazioni (somma, sottrazione,
moltiplicazione e divisione) tra due numeri reali inseriti da tastiera. Dopo che sono
stati inseriti i due numeri, detti A e B, il programma dovrà visualizzare i quattro valori
A+B, A-B, A*B, A/B. Si ipotizzi che sia B!=0.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float a, b;
    double addizione, sottrazione, moltiplicazione, divisione;

    printf("Inserisci il primo numero reale A: ");
    scanf("%f", &a);

    printf("Inserisci il secondo numero reale B: ");
    scanf("%f", &b);

    addizione = a + b;
    printf("Addizione di %.2f e %.2f: %.2f\n", a, b, addizione);
    sottrazione = a - b;
    printf("Sottrazione di %.2f e %.2f: %.2f\n", a, b, sottrazione);
    moltiplicazione = a * b;
    printf("Moltiplicazione di %.2f e %.2f: %.2f\n", a, b, moltiplicazione);
    divisione = a / b;
    printf("Divisione di %.2f e %.2f: %.2f\n", a, b, divisione);

    exit(0);
}

