#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


 int NAMELENGHT = 50;

void ReadData(double *temperature, char *cityName, int *population);
void Compair(double *temperature, int *population);

int main(){

    int NAMELENGHT = 50;
    double temperature;
    char cityName [NAMELENGHT];
    int population;
    int amountOfCities;
    double greaterTemperature;

    printf("Give the number of the cities: ");
    amountOfCities = GetInteger();


        ReadData(*temperature, *cityName, *population);
        Compair(&temperature,&population);


}

void ReadData(double *temperature,char *cityName, int *population){

    printf("Give the name of the city: ");
    scanf("%s", cityName);
    printf("Give the population: ");
    scanf("%d", &population);
    printf("Give the temperature: ");
    scanf("%lf", &temperature);

    printf("%d\n", population);
    printf("%lf\n", temperature);
}

void Compair(double *temperature, int *population){

    printf("%d\n", *population);
    printf("%.1lf", *temperature);

}
