#include <stdio.h>
#include <string.h>

#define SIZE 9

int main(){
    
    char value[SIZE];
    size_t strLen = 0;
    size_t restant = 0;

    printf("Inserisci importo: ");
    gets(value);


    strLen = strlen(value);
    if(strLen == 0){
        printf("!! ERRORE STRINGA VUOTA !!");
        return 1;
    }

    restant = SIZE - strLen;

    for (size_t i = 0; i < SIZE; i++)
    {
        if(i<restant) printf("*");
        else{
            printf("%s",value);
            break;
        }
    }


    
    return 0;
}