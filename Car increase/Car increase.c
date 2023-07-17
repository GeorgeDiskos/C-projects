#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

void limitOfCars(long *currentAmountOfCars, double *increaseRate, long *limit);

int main(){

    long currentAmountOfCars = 80000;
    double increaseRate = 0.07;
    long limit = 160000;

    printf("-----Without user input-----\n\n");
    limitOfCars(&currentAmountOfCars, &increaseRate, &limit);

    printf("-----With user input-----\n\n");
    printf("Give the current amount of cars: ");
    currentAmountOfCars = GetLong();

    printf("Give the limit: ");
    limit = GetLong();

    printf("Give the rate of the increase: ");
    increaseRate = GetReal();

    limitOfCars(&currentAmountOfCars, &increaseRate, &limit);

}

void limitOfCars(long *currentAmountOfCars, double *increaseRate, long *limit){

        long temp = 0;
        int i;

        temp = *currentAmountOfCars;

    do{
        *currentAmountOfCars = temp * (*increaseRate);
        temp = *currentAmountOfCars + temp;
        i = i + 1;
    }while(*currentAmountOfCars <= *limit);

    printf("In %d Years\n", i);
    printf("cars will count %ld\n\n", *currentAmountOfCars);
}

