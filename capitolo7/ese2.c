#include <stdio.h>

#define pi 3.14159

void calcolaCirconferenza(double radius);
void calcoloArea(double radius);
void areaSfera(double radius);

int main(){
    int scelta;
    double raggio;

    // Array di puntatori a funzioni
    void (*funzioni[3])(double) = {
        calcolaCirconferenza,
        calcoloArea,
        areaSfera
    };

    printf("MENU CALCOLI GEOMETRICI\n");
    printf("-----------------------\n");
    printf("[1] Circonferenza del cerchio\n");
    printf("[2] Area del cerchio\n");
    printf("[3] Volume della sfera\n");
    printf("-----------------------\n");

    do {
        printf("Inserisci la tua scelta: ");
        scanf("%d", &scelta);
    } while (scelta < 1 || scelta > 3);

    do {
        printf("Inserisci il valore del raggio: ");
        scanf("%lf", &raggio);
    } while (raggio < 0);

    funzioni[scelta - 1](raggio);

    printf("\n");
    return 0;
}

void calcolaCirconferenza(double radius){
    double C = 0;
    printf("Calcolo Circonferenza\nValore raggio: %.3f\n",radius);
    C = 2 * pi *radius;
    printf("Valore della circonferenza: %.2f\n",C);
}
void calcoloArea(double radius){
    double A = 0;
    printf("Calcolo Area Cerchio\nValore raggio: %.3f\n",radius);
    A = pi * radius * radius;
    printf("Valore dell' area: %.2f\n",A);
}
void areaSfera(double radius){
    double V = 0;
    printf("Calcolo Volume Sfera\nValore raggio: %.3f\n",radius);
    V = (4.0 / 3.0) * pi * radius * radius * radius;
    printf("Valore del volume: %.2f\n",V);
}