//
// Created by Phil on 06.11.26.
//

#include "menue.h"


#include <stdio.h>
#include <stdlib.h>

#include "primzahlen.h"
#include "raten.h"
#include "pyramide.h"

void menue() {
    int c = 0;
    do {
        printf("Menü:\n1) Ratespiel starten\n2) Primzahlen ausgeben\n3) Beenden\n");
        char eingabe[1000];

        printf("Wählen Sie ein Menüpunkt aus: ");
        if (fgets(eingabe, sizeof(eingabe), stdin) == NULL ) {
            printf("Falsche Eingabe! \n");
        } else {
            char *endptr;
            long zahl = strtol(eingabe, &endptr, 10);

            if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0')) {
                printf("Falsche Eingabe!\n");
            } else {
                c = (int)zahl;
                if ((c < 1 || c > 3) && c != 42) {
                    printf("Falsche Eingabe! \n");
                }

                switch (c) {
                    case 1: raten();
                        break;
                    case 2: prime();
                        break;
                    case 3: exit(0);
                        break;
                    case 42: pyramide();
                        break;
                    //default: printf("Falsche Eingabe! \n");
                }
            }
        }
    } while (c != 3);
}
