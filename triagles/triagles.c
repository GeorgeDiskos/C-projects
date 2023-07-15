#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"




int main(){


printf("Give the fist triagle side: ");
double katheth_1 = GetInteger();

printf("Give the second triagle side: ");
double  katheth_2 = GetInteger();


double emv =( katheth_2 * katheth_1 / 2);



printf("%.1f", emv);


}
