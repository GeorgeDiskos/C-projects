#include <stdio.h>
#include "genlib.h"
#include "simpio.h"


#define AMOUNT 10

void GiveValues(int id[],int size, int prices[]);
void Cheapest(int id[],int size, int prices[]);

int main(){


    double prices[AMOUNT];
    int id[AMOUNT];


    GiveValues(id, 10, prices);





}

void GiveValues( int id[],int size, int prices[]){

    for(int i = 0; i < size;){
        id[i] = rand() % 100;
        printf("Give the price for the product with id %d:", id[i]);
        prices[i] = GetReal();

    }



}
