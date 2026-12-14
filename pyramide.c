//
// Created by Phil on 06.11.26.
//

#include "pyramide.h"

#include <stdio.h>
#include <stdlib.h>


void pyramide () {
    char eingabe[1000];

    printf("Wie hoch soll die Pyramide werden?\n");
    if (fgets(eingabe, sizeof(eingabe), stdin) == NULL ) {
        printf("Falsche Eingabe! \n");
    } else {
        char *endptr;
        long zahl = strtol(eingabe, &endptr, 10);

        if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0')) {
            printf("Falsche Eingabe!\n");
        } else {

            if (zahl > 0 && zahl < 21) {
                int h = 0;
                h = (int)zahl;

                for (int i = 0; i <= h-1; i++) {
                    for (int j = h-i; j > 1; j--) {
                        printf(" ");
                    }
                    printf("*");
                    for (int j = 1; j <= i*2; j++) {
                        printf("*");
                    }
                    printf("\n");
                }
            }
        }
    }
}