#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"




int main(){

printf("Give the amount of devices: ");
int amountOfDev = GetInteger();

int containersOf50 = amountOfDev / 50;
int remainDev = amountOfDev % 50;

int containersOf20 = remainDev / 20;
    remainDev = remainDev % 20;

int containersOf5 = remainDev / 5;
    remainDev = remainDev % 5;

int containersOf1 = remainDev;

printf("You will need %d containers of 50\n", containersOf50);
printf("You will need %d containers of 20\n", containersOf20);
printf("You will need %d containers of 5\n", containersOf5);
printf("You will need %d containers of 1", containersOf1);




}
