#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"




int main(){


printf("Give the fist triagle side: ");
int  katheth_1 = GetInteger();

printf("Give the second triagle side: ");
int  katheth_2 = GetInteger();


float emv = katheth_2 * katheth_1 /2;

printf("%.1lf", emv);


}
