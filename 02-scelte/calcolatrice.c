/* PROGRAMMAZIONE IN C */
/* File: calcolatrice.c */
/*
Si scriva un programma in linguaggio C che implementi una semplice calcolatrice in grado
di compiere le 4 operazioni (+ - * /) tra numeri interi.
Il programma presenti un semplice menù da cui l’utente indichi (con un numero tra 1 e
4) l’operazione da svolgere. In seguito il programma acquisirà da tastiera i due operandi e
stamperà il risultato dell’operazione.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    int a, b;

    printf("Inserisci il numero con l'operazione da effettuare:\n");
    printf(" 1 -> + \n");
    printf(" 2 -> - \n");
    printf(" 3 -> * \n");
    printf(" 4 -> / \n");
    scanf("%d", &n);

    printf("Inserisci il numero a:\n");
    scanf("%d", &a);
    printf("Inserisci il numero b:\n");
    scanf("%d", &b);


    switch (n) {
        case 1:
            printf("Risultato somma a+b: %d\n", a+b);
            break;
        case 2:
            printf("Risultato sottrazione a-b: %d\n", a-b);
            break;
        case 3:
            printf("Risultato moltiplicazione a*b: %d\n", a*b);
            break;
        case 4:
            printf("Risultato divisione a/b: %d\n", a/b);
            break;
        default:
            printf("Numero operazione non valido\n");
            break;
    }

    exit(0);
}

