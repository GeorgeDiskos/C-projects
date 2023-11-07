#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"




int main(){

double side1;
double side2;
double side3;

printf("give the first side: ");
side1 = GetInteger();

printf("give the second side: ");
side2 = GetInteger();

printf("give the third side: ");
side3 = GetInteger();

printf("Give the fist vertical side: ");
double katheth_1 = GetInteger();

printf("Give the second vertical side: ");
double  katheth_2 = GetInteger();


double emv =( katheth_2 * katheth_1 / 2);
double perimetre = side1 + side2 + side3;



printf("The area of the triagle is: %.1f\n", emv);
printf("the perimetre of the triagle is: %.1f", perimetre);


}
