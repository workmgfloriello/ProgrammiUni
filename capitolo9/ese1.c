/*9.12 (Stampa di un punto interrogativo) Scrivete un programma che determini se ? può essere
stampato come un carattere letterale facente parte di una stringa di controllo del formato di
printf invece di usare la sequenza di escape \?.*/

#include <stdio.h>

int main() {

    printf("?");
    printf("\n");

    printf("\?");

    return 0;
}