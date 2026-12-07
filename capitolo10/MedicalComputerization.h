
#ifndef MEDICALCOMPUTERIZATION_H
#define MEDICALCOMPUTERIZATION_H

#include <stdio.h>
#include <string.h>

// COLORI ANSI
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"

// COSTANTI GLOBALI
#define YEAR 2026

// DATA DI NASCITA
typedef struct {
    int day;
    int month;
    int year;
} BordDate;

// PROFILO SANITARIO
typedef struct {
    char name[50];
    char surname[50];
    char sex;
    double height;
    double weight;
    BordDate date;
} HealthProfile;


// INSERIMENTO DATI
void insertData(HealthProfile *profile) {

    char date[11];

    printf(CYAN BOLD "\n========== PROFILO SANITARIO ==========\n" RESET);

    printf(YELLOW "Inserisci nome: " RESET);
    fgets(profile->name, sizeof(profile->name), stdin);
    profile->name[strcspn(profile->name, "\n")] = '\0';

    printf(YELLOW "Inserisci cognome: " RESET);
    fgets(profile->surname, sizeof(profile->surname), stdin);
    profile->surname[strcspn(profile->surname, "\n")] = '\0';

    printf(YELLOW "Inserisci sesso [M = Uomo | F = Donna]: " RESET);
    scanf(" %c", &profile->sex);

    printf(YELLOW "Inserisci data di nascita [gg/mm/aaaa]: " RESET);
    scanf("%10s", date);

    sscanf(date, "%d/%d/%d",&profile->date.day,&profile->date.month,&profile->date.year); //Opppure si poteva usate strtok();

    printf(YELLOW "Inserisci altezza: " RESET);
    scanf("%lf", &profile->height);

    printf(YELLOW "Inserisci peso: " RESET);
    scanf("%lf", &profile->weight);

    printf(GREEN BOLD "\nDati inseriti correttamente!\n" RESET);
}


void printData(HealthProfile *profile) {

    printf(CYAN BOLD "\n========== DATI PAZIENTE ==========\n" RESET);

    printf(GREEN "Nome: " RESET "%s\n", profile->name);

    printf(GREEN "Cognome: " RESET "%s\n", profile->surname);

    printf(GREEN "Sesso: " RESET "%c\n", profile->sex);

    printf(GREEN "Data di nascita: " RESET "%02d/%02d/%04d\n",profile->date.day,profile->date.month, profile->date.year);

    printf(GREEN "Altezza: " RESET "%.2f m\n", profile->height);

    printf(GREEN "Peso: " RESET "%.2f kg\n", profile->weight);

    printf(CYAN BOLD "===================================\n" RESET);
}

void getYear(HealthProfile *profile) {
    int year = YEAR - (profile->date.year);
    printf(CYAN BOLD "\n========== ETÀ PAZIENTE ==========\n" RESET);
    printf(GREEN "Età paziente: " RESET YELLOW BOLD "%d anni\n" RESET, year);
    printf(CYAN BOLD "==================================\n" RESET);
}

void getBMI(HealthProfile *profile){
    int BMI = profile->weight  / (profile->height * profile->height);
     printf(CYAN BOLD "\n========== BMI PAZIENTE ==========\n" RESET);
    printf(GREEN "Indice di massa corporea: " RESET YELLOW BOLD "%.2f\n" RESET, BMI);
    printf(CYAN BOLD "==================================\n" RESET);
}
#endif
