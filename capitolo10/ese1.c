#include <stdio.h>
#include "MedicalComputerization.h"

int main(){
    HealthProfile person;

    insertData(&person);
    printData(&person);
    getYear(&person);
    getBMI(&person);
    

    return 0;
}

