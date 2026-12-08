#ifndef MEDICALCOMPUTERIZATION_H
#define MEDICALCOMPUTERIZATION_H

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

// COLORI ANSI
#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define CYAN "\033[36m"
#define BOLD "\033[1m"

// COSTANTI GLOBALI
#define YEAR 2026

// DATA DI NASCITA
typedef struct
{
    int day;
    int month;
    int year;
} BordDate;

// PROFILO SANITARIO
typedef struct
{
    char name[50];
    char surname[50];
    char sex;
    double height;
    double weight;
    int years;
    int maxFrequenzy;
    BordDate date;
} HealthProfile;

// FUNZIONI EXTRA
void printError(char *str)
{
    printf(RED BOLD "\n[ERRORE] " RESET RED "%s\n" RESET, str);
}

// INSERIMENTO DATI
void insertData(HealthProfile *profile)
{

    char date[11];
    int check = 1;

    printf(CYAN BOLD "\n========== PROFILO SANITARIO ==========\n" RESET);

    printf(YELLOW "Inserisci nome: " RESET);
    fgets(profile->name, sizeof(profile->name), stdin);
    profile->name[strcspn(profile->name, "\n")] = '\0';

    printf(YELLOW "Inserisci cognome: " RESET);
    fgets(profile->surname, sizeof(profile->surname), stdin);
    profile->surname[strcspn(profile->surname, "\n")] = '\0';

    do
    {
        char sex;

        if (check == 0)
        {
            printError("Valore inserito non valido. \n Valori consentiti: M = Uomo F = Donna");
        }

        printf(YELLOW "Inserisci sesso [M = Uomo | F = Donna]: " RESET);
        scanf(" %c", &sex);

        profile->sex = toupper(sex);

        if (profile->sex != 'M' && profile->sex != 'F')
            check = 0;
        else
            check = 1;
    } while (check == 0);

    do
    {
        if(check == 0){
            printError("Data NON valida\nRispettare il formato gg/mm/yyyy\nOppure valori inseriti non validi");
        }
        printf(YELLOW "Inserisci data di nascita [gg/mm/aaaa]: " RESET);
        scanf("%s", date);

        profile->date.day = atoi(strtok(date, "/"));
        profile->date.month = atoi(strtok(NULL, "/"));
        profile->date.year = atoi(strtok(NULL, "/"));

        // Controllo la data
        if (profile->date.year <= 1800 || profile->date.year > YEAR){
            check = 0;
        }
        else if (profile->date.month < 1 || profile->date.month > 12){
            check = 0;
        }
        else if (profile->date.day < 1 || profile->date.day > 31){
            check = 0;
        }
        else{
            check = 1;
        }
    } while (check == 0);

    do
    {
        double height;

        if (check == 0)
        {
            printError("Valore inserito non valido. \n Inserire solamente valori maggiori di 0 (>0)");
        }

        printf(YELLOW "Inserisci altezza: " RESET);
        scanf("%lf", &height);

        profile->height = height;

        if (profile->height <= 0)
            check = 0;
        else
            check = 1;
    } while (check == 0);

    do
    {
        double weight;

        if (check == 0)
        {
            printError("Valore inserito non valido.\nInserire solamente valori maggiori di 0 (>0)");
        }

        printf(YELLOW "Inserisci peso: " RESET);
        scanf("%lf", &weight);

        profile->weight = weight;

        if (profile->weight <= 0)
            check = 0;
        else
            check = 1;
    } while (check == 0);

    printf(GREEN BOLD "\nDati inseriti correttamente!\n" RESET);

    // CALCOLO E ASSEGNO ETA
    profile->years = YEAR - (profile->date.year);

    // Frequenza MAssima
    profile->maxFrequenzy = 220 - profile->years;
}

void printData(HealthProfile *profile)
{

    printf(CYAN BOLD "\n========== DATI PAZIENTE ==========\n" RESET);

    printf(GREEN "Nome: " RESET "%s\n", profile->name);

    printf(GREEN "Cognome: " RESET "%s\n", profile->surname);

    printf(GREEN "Sesso: " RESET "%c\n", profile->sex);

    printf(GREEN "Data di nascita: " RESET "%02d/%02d/%04d\n", profile->date.day, profile->date.month, profile->date.year);

    printf(GREEN "Altezza: " RESET "%.2f m\n", profile->height);

    printf(GREEN "Peso: " RESET "%.2f kg\n", profile->weight);

    printf(CYAN BOLD "===================================\n" RESET);
}

void getYear(HealthProfile *profile)
{
    int year = YEAR - (profile->date.year);
    profile->years = year;
    printf(CYAN BOLD "\n========== ETÀ PAZIENTE ==========\n" RESET);
    printf(GREEN "Età paziente: " RESET YELLOW BOLD "%d anni\n" RESET, year);
    printf(CYAN BOLD "==================================\n" RESET);
}

void getBMI(HealthProfile *profile)
{
    double BMI = profile->weight / (profile->height * profile->height);
    printf(CYAN BOLD "\n========== BMI PAZIENTE ==========\n" RESET);
    printf(GREEN "Indice di massa corporea: " RESET YELLOW BOLD "%.2f\n" RESET, BMI);
    printf(CYAN BOLD "==================================\n" RESET);
}

void getMaxCardioFrequenzy(HealthProfile *profile)
{
    printf(CYAN BOLD "\n======= FREQUENZA CARDIACA =======\n" RESET);
    printf(GREEN "Frequenza cardiaca massima: " RESET YELLOW BOLD "%d BPM\n" RESET, profile->maxFrequenzy);
    printf(CYAN BOLD "=================================\n" RESET);
}

void getNormalCardioFrequenzy(HealthProfile *profile)
{
    double min = profile->maxFrequenzy * 0.50;
    double max_normale = profile->maxFrequenzy * 0.85;

    printf(CYAN BOLD "\n===== INTERVALLO CARDIACO =====\n" RESET);
    printf(GREEN "Limite minimo: " RESET YELLOW "%.0f BPM\n", min);
    printf(GREEN "Limite massimo: " RESET YELLOW "%.0f BPM\n", max_normale);
    printf(CYAN BOLD "===============================\n" RESET);
}

void printBMITable()
{
    printf(CYAN BOLD "\n========== TABELLA VALORI BMI ==========\n" RESET);
    printf(RED BOLD "Sottopeso:  " RESET "meno di 18.5\n");
    printf(GREEN BOLD "Normale:    " RESET "18.5 - 24.9\n");
    printf(YELLOW BOLD "Sovrappeso: " RESET "25 - 29.9\n");
    printf(RED BOLD "Obeso:      " RESET "30 o oltre\n");
    printf(CYAN BOLD "========================================\n" RESET);
}

#endif
