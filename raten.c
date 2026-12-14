//
// Created by Phil on 05.11.26.
//

#include "raten.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>, srand(time(NULL));

void raten() {
    //printf("Hello World!\n");

    int j = 0;
    int i = 0;
    char eingabe[1000];

    int rn = rand() % 100 + 1;
    printf("%d\n", rn);

    do  {
        printf("Raten Sie eine Zahl zwischen 1 und 100: ");
        if (fgets(eingabe, sizeof(eingabe), stdin) == NULL ) {
            printf("Falsche Eingabe! \n");
            //while (getchar() != '\n') {}

        } else {
            char *endptr;
            long zahl = strtol(eingabe, &endptr, 10);

            if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0')) {
                printf("Falsche Eingabe!\n");
                continue;
            }

            j = (int)zahl;


        if (j < 1 || j > 100) {
            printf("Falsche Eingabe! \n");
        } else {
            i++;
            if (j > rn) {
                printf("zu gross \n");
            }

            if (j < rn) {
                printf("zu klein \n");
            }
        }

        }

    } while (j != rn);

    if (j == rn) {
        printf("Richtig! \n");
    }

    printf("Sie haben %d gewertete Versuche gebraucht. \n", i);

}
