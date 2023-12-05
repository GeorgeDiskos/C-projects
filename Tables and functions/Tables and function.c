#include <stdio.h>
#include "genlib.h"
#include "simpio.h"


#define AMOUNT 10

void GiveValues(int *id,int size, int *prices);
void Cheapest(int *id,int size, int *prices, int *cheapShortedtable);

int main(){


    double prices[AMOUNT];
    int id[AMOUNT];
    double cheapShortedtable[AMOUNT];


    GiveValues(id, AMOUNT, prices);
    Cheapest(id, AMOUNT, prices, cheapShortedtable);





}

void GiveValues( int *id,int size, int *prices){

    for(int i = 0; i < size;){
        *(id + i) = rand() % 100;
        *(prices + i) = rand() % 1000;
        printf("The product with id %d took the price %d", *(id + i), *(prices + i));
        printf("\n");
        i++;

    }


void Cheapest(int *id,int size, int *prices, int *cheapShortedtable){
   int k = 0;
    double temp = 1001;
    for (int i = 0; i < size;){
        if(temp > *(prices + i)){
            temp = *(prices + i);
            *(cheapShortedtable + k++) = temp;
        }
    }

}
}
