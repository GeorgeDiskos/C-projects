#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

//#define NAMELENGHT 50
 int NAMELENGHT = 50;

void ReadData(double *temperature,char *cityName, int *population);
void compaire(double *temperature,char *cityName, int *population, double *gteaterTemperature);

int main(){

    int NAMELENGHT = 50;
    double temperature;
    char cityName [NAMELENGHT];
    int population;
    int amountOfCities;
    double greaterTemperature;

    printf("Give the number of the cities: ");
    amountOfCities = GetInteger();

    for(int i = 0; i < amountOfCities; i++){
        ReadData(&temperature, cityName, &population);
        compaire(&temperature, cityName, &population, &greaterTemperature);
    }
}

void ReadData(double *temperature,char *cityName, int *population){

    printf("Give the name of the city: ");
    scanf("%s", cityName);
    printf("Give the population: ");
    scanf("%d", &population);
    printf("Give the temperature: ");
    scanf("%lf", &temperature);
    printf("%lf\n", temperature);
}

void compaire(double *temperature,char *cityName, int *population, double *greaterTemperature){

    *greaterTemperature = 0;

    if(*population > 10000){
        if(*greaterTemperature < *temperature){
            *greaterTemperature = *temperature;
        }
    }

    printf("%.1lf\n", temperature);


}
