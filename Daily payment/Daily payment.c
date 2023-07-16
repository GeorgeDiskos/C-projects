#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

int main(){

    double hoursOfWork;
    long hourlyWage;
    double wageTax;

    printf("Give the total of hours: ");
    hoursOfWork = GetReal();

    printf("Give the hourly wage: ");
    hourlyWage = GetLong();

    printf("Give the rate of tax: ");
    wageTax = GetReal();

    float clearIncome;
    float tax;
    float totalIncome;

    clearIncome = hoursOfWork * hourlyWage;
    tax = clearIncome * wageTax;
    totalIncome = clearIncome + tax;

    printf("The total Income is: %.2lf\n", totalIncome);
    printf("The tax is: %.2lf\n", tax);
    printf("The clear Income is: %.2f\n", clearIncome);




}
