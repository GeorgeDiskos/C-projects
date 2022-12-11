#include "genlib.h"
#include "simpio.h"
#include <stdio.h>

#define ELEMENTS 10

void populateArray(int size, int a[]);

int main(){


int pin[ELEMENTS];


populateArray(ELEMENTS,pin);

return 0;
}


void populateArray(int size, int a[]){

int i;
for(i = 0; i < size; i++){
    printf("gine the %d element:", i+1);
    a[i] = GetInteger();
    printf("element %d is %d\n", i+1, a[i]);

}


}




