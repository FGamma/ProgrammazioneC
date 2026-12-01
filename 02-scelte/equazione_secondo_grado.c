/* PROGRAMMAZIONE IN C */
/* File: equazione_secondo_grado.c */
/*
Si realizzi un programma in linguaggio C per risolvere equazioni di secondo grado. In
particolare, data una generica equazione di secondo grado nella forma
ax^2 + bx + c = 0
dove a, b, c sono coefficienti reali noti e x rappresenta l’incognita, il programma determini
le due radici x1 ed x2 dell’equazione data, ove esse esistano.
Si identifichino tutti i casi particolari (a = 0, delta <= 0, ...) e si stampino gli opportuni
messaggi informativi.
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void)
{
    float a, b, c;
    float delta, x1, x2;

    printf("Data l'equazione ax^2 + bx + c = 0\n");

    printf("Inserisci a: ");
    scanf("%f", &a);

    printf("Inserisci b: ");
    scanf("%f", &b);

    printf("Inserisci c: ");
    scanf("%f", &c);

    if (a == 0)
    {
        printf("L'equazione non di secondo grado.\n");

        if (b != 0)
        {
            x1 = -c / b;
            printf("L'equazione e' di primo grado.\n");
            printf("La soluzione e' x = %.2f\n", x1);
        }
        else if (c != 0)
        {
            printf("L'equazione e' impossibile.\n");
        }
        else
        {
            printf("L'equazione e' indeterminata: ");
            printf("ogni numero reale e' soluzione.\n");
        }
    }
    else
    {
        delta = (b*b) - (4*a*c);

        if (delta > 0)
        {
            x1 = (-b - sqrt(delta)) / (2*a);
            x2 = (-b + sqrt(delta)) / (2*a);

            printf("Due soluzioni reali distinte:\n");
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f\n", x2);
        }
        else if (delta == 0)
        {
            x1 = -b / (2*a);

            printf("Due soluzioni reali coincidenti:\n");
            printf("x1 = x2 = %.2f\n", x1);
        }
        else
        {
            printf("Nessuna soluzione reale.\n");
            printf("Sono presenti due soluzioni complesse coniugate.\n");
        }
    }

    exit(0);
}

