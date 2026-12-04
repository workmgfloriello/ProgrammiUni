/*9.15 (Leggere stringhe tra virgolette) In alcuni linguaggi di programmazione le stringhe sono
inserite circondate da virgolette singole o da virgolette doppie. Scrivete un programma che
legga le tre stringhe suzy, "suzy" e 'suzy'. Le virgolette singole e doppie sono ignorate
dal C o lette come parte della stringa?*/

#include <stdio.h>

int main() {

    char stringa1[20];
    char stringa2[20];
    char stringa3[20];

    printf("Inserisci suzy: ");
    scanf("%19s", stringa1);

    printf("Inserisci \"suzy\": ");
    scanf("%19s", stringa2);

    printf("Inserisci 'suzy': ");
    scanf("%19s", stringa3);

    printf("\nRisultati:\n");

    printf("Stringa 1: %s\n", stringa1);
    printf("Stringa 2: %s\n", stringa2);
    printf("Stringa 3: %s\n", stringa3);

    return 0;
}