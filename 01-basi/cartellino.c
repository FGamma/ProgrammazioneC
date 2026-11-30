/* PROGRAMMAZIONE IN C */
/* File: cartellino.c */
/*
Scrivere un programma che richieda all’utente il prezzo di un oggetto, e la percentuale
di sconto ad esso applicata, e che stampi a video il cartellino con il prezzo (originale e
scontato).
Esempio:
Inserisci i dati:
Prezzo: 25
Sconto: 10
Cartellino:
Prezzo: 25.00 euro
Sconto applicato 10%
Prezzo finale: 22.50 euro
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    float prezzo, sconto;
    float prezzo_finale;

    printf("Inserisci i dati:\n");
    printf("Prezzo: ");
    scanf("%f", &prezzo);
    printf("Sconto: ");
    scanf("%f", &sconto);

    printf("Cartellino:\n");
    printf("Prezzo: %.2f euro\n", prezzo);
    printf("Sconto applicato %.2f %%\n", sconto);

    prezzo_finale = prezzo - (prezzo*sconto/100);
    printf("Prezzo finale: %.2f euro\n", prezzo_finale);

    exit(0);
}

