#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

#define NAMELENGHT 50

void ReadData(double *temperature, string *cityName, long *population);

int main(){

    double temperature;
    string cityName [NAMELENGHT];
    long population;
    int amountOfCities;

    printf("Give the number of the cities: ");
    amountOfCities = GetInteger();

    for(int i = 0; i < amountOfCities; i++){
        ReadData(&temperature, &cityName, &population);
    }




}


void ReadData(double *temperature, string *cityName, long *population){

    printf("Give the name of the city: ");
    scanf("%s", *cityName);
    printf("s", *cityName);


}
