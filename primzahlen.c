//
// Created by Phil on 06.11.26.
//

#include "primzahlen.h"

#include <stdio.h>
#include <stdlib.h>

void prime() {

    char eingabe[1000];

    printf("Geben Sie eine Zahl bis zu welcher die Primzahlen ausgegeben werden sollen: ");
    if (fgets(eingabe, sizeof(eingabe), stdin) == NULL ) {
        printf("Falsche Eingabe! \n");
    } else {
        char *endptr;
        long zahl = strtol(eingabe, &endptr, 10);

        if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0')) {
            printf("Falsche Eingabe!\n");
        } else {
            int n = 0;
            int pc = 0;

            n = (int)zahl;



            printf("Gebe Primzahlen bis %d aus: \n", n);

            for (int i = 2; i <= n; i++) {
                int p = 1;
                for (int j = 2; j*j <= i; j++) {
                    if (i % j == 0) {
                        j = i;
                        p = 0;
                        }
                    }
                if (p) {
                    pc++;
                    printf("%10d, ", i);
                    if (pc % 10 == 0) {
                        printf("\n");
                    }
                }

            }
            printf("\n%d Primzahlen bis ", pc);
            printf("%d gefunden.\n", n);
        }
    }
}