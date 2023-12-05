#include <stdio.h>
#include "genlib.h"
#include "simpio.h"


#define AMOUNT 10

void GiveValues(int *id,int size, double *prices);
void Cheapest(int size, int *id, double *prices, double *cheapShortedtable);

int main(){


    double prices[AMOUNT];
    int id[AMOUNT];
    double cheapShortedtable[AMOUNT];


    GiveValues(id, AMOUNT, prices);
    Cheapest(AMOUNT, id, prices, cheapShortedtable);




}

void GiveValues( int *id, int size, double *prices){

    for(int i = 0; i < size;){
        *(id + i) = rand() % 100;
        *(prices + i) = rand() % 1000;
        printf("The product with id %d took the price %lf", *(id + i), *(prices + i));
        printf("\n");
        i++;

    }


void Cheapest(int size, int *id, double *prices, double *cheapShortedtable){


    for(int i = 0; i < size; i++){
        if(prices[i] > prices[i+1]){
            int temp = *(prices + i);
            prices[i] = prices[i+1];
            prices[i+1] = temp;
        }
        i = 0;
        for( i = 0; i < size;){
            printf("%lf", *(prices + i));
        }
    }



    }
}


