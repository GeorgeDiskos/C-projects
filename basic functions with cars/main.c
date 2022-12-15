#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

#define L 10
void insert_data(int car_code[],int hp[],double top_speed[] );
int main(){


int car_code[L], hp[L] ;
double top_speed[L];


void insert_data( car_code, hp, top_speed);








}

void insert_data(int car_code[],int hp[],double top_speed[] ){
int i;
for(i = 0 ; i <L;i++){
    printf("Give Car code:");
    car_code[i] = GetInteger();

    printf("For car with number %d give hp:", car_code[i]);
    hp[i] = GetInteger();

    printf("")
}

}
