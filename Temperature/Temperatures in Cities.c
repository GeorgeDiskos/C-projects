#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


void readData(double *temperature, int *population);
void printData(double *temperature, int *population);

int main(){

   double temperature;
   int population;

   readData(&temperature, &population);
    printData(&temperature, &population);

}

void readData(double *temperature, int *population){

scanf("%lf", &temperature);


}

void printData(double *temperature, int *population){

    printf("%lf", *temperature);

}
