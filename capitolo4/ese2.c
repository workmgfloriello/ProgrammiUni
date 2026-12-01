/*4.28 (Calcolo della paga settimanale) Un’azienda paga i suoi impiegati come manager (che rice-
vono una retribuzione fisso settimanale), come lavoratori a ore (che ricevono una paga fissa
all’ora per le prime 40 ore e “una volta e mezza” – cioè 1,5 volte la loro paga all’ora – per lo
straordinario), lavoratori con provvigione (che ricevono $250 più il 5,7% delle loro vendite
settimanali lorde) o lavoratori a cottimo (che ricevono una quantità fissa di denaro per ogni
articolo che producono; ogni lavoratore a cottimo di questa azienda lavora esclusivamente su
un solo tipo di articolo). Scrivete un programma per calcolare la paga settimanale di ogni
impiegato. Non conoscete in anticipo il numero degli impiegati. Ogni tipo di impiegato ha il
proprio codice paga: i manager hanno il codice paga 1, i lavoratori a ore il 2, i lavoratori a
provvigione il 3 e i lavoratori a cottimo il 4. Usate uno switch per calcolare la paga di ogni
impiegato in base al codice paga di quell’impiegato. All’interno dello switch, richiedete all’u-
tente (ossia, all’impiegato che si occupa dei libri paga) di inserire i dati appropriati necessari al
vostro programma per calcolare la paga di ogni impiegato in base al suo codice paga. [Nota:
potete inserire valori di tipo double usando lo specificatore di conversione %lf con scanf.]*/

#include <stdio.h>

int main(){
    int codice;
    double paga;

    while (1) {
        printf("\nCodici dipendente:\n");
        printf("1 - Manager\n");
        printf("2 - Lavoratore a ore\n");
        printf("3 - Lavoratore a provvigione\n");
        printf("4 - Lavoratore a cottimo\n");
        printf("-1 - Esci\n");
        printf("Inserisci il codice paga: ");

        if (scanf("%d", &codice) != 1) {
            printf("Input non valido.\n");
            return 1;
        }

        if (codice == -1) {
            break;
        }

        switch (codice) {
            case 1: {
                printf("Inserisci la paga settimanale fissa: ");
                scanf("%lf", &paga);
                printf("Paga settimanale: $%.2f\n", paga);
                break;
            }

            case 2: {
                double pagaOraria;
                int ore;

                printf("Inserisci la paga oraria: ");
                scanf("%lf", &pagaOraria);
                printf("Inserisci il numero di ore lavorate: ");
                scanf("%d", &ore);

                if (ore <= 40) {
                    paga = ore * pagaOraria;
                } else {
                    paga = (40 * pagaOraria) +
                           ((ore - 40) * pagaOraria * 1.5);
                }

                printf("Paga settimanale: $%.2f\n", paga);
                break;
            }

            case 3: {
                double vendite;

                printf("Inserisci le vendite settimanali lorde: ");
                scanf("%lf", &vendite);
                paga = 250.0 + (vendite * 0.057);
                printf("Paga settimanale: $%.2f\n", paga);
                break;
            }

            case 4: {
                double pagaUnitaria;
                int articoli;

                printf("Inserisci la paga per singolo articolo: ");
                scanf("%lf", &pagaUnitaria);
                printf("Inserisci il numero di articoli prodotti: ");
                scanf("%d", &articoli);
                paga = pagaUnitaria * articoli;
                printf("Paga settimanale: $%.2f\n", paga);
                break;
            }

            default:
                printf("Codice paga non valido.\n");
                break;
        }
    }

    return 0;
}