/* PROGRAMMAZIONE IN C */
/* File: mesi.c */
/*
Dato un numero intero tra 1 e 12, che rappresenta il mese corrente, stampare il nome del
mese per esteso (“Gennaio” ... “Dicembre”).
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int x;

    printf("Inserisci un numero tra 1 e 12: ");
    scanf("%d", &x);


    switch (x) {
        case 1:
            printf("Gennaio\n");
            break;
        case 2:
            printf("Febbraio\n");
            break;
        case 3:
            printf("Marzo\n");
            break;
        case 4:
            printf("Aprile\n");
            break;
        case 5:
            printf("Maggio\n");
            break;
        case 6:
            printf("Giugno\n");
            break;
        case 7:
            printf("Luglio\n");
            break;
        case 8:
            printf("Agosto\n");
            break;
        case 9:
            printf("Settembre\n");
            break;
        case 10:
            printf("Ottobre\n");
            break;
        case 11:
            printf("Novembre\n");
            break;
        case 12:
            printf("Dicembre\n");
            break;
        default:
            printf("Numero non valido\n");
            break;
    }

    exit(0);
}

