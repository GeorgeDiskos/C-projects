#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

void insertData(int *days, float *wage, double *rate);
void calcPresent(int *days, float *wage, double *rate);

int main(){
    int daysOfWork;
    float dailyWage;
    double presentRate;

    insertData(&daysOfWork, &dailyWage, &presentRate);
    calcPresent(&daysOfWork, &dailyWage, &presentRate);
}

void insertData(int *days, float *wage, double *rate){

    printf("Give the days of work in the last year: ");
    *days = GetInteger();

    printf("Give the daily wage: ");
    *wage = GetReal();

    printf("Give the present rate: ");
    *rate = GetReal();
}

void calcPresent(int *days, float *wage, double *rate){

    float totalIncome = *days * (*wage);

    printf("The present is: %.2f", totalIncome*(*rate));

}

