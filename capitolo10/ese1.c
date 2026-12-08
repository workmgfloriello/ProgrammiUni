#include "MedicalComputerization.h"

int main(){
    HealthProfile person;

    insertData(&person);
    printData(&person);
    getYear(&person);
    getBMI(&person);
    getMaxCardioFrequenzy(&person);
    getNormalCardioFrequenzy(&person);
    printBMITable();
    return 0;
}

