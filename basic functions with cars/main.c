#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

#define L 10
void insert_data(int car_code[],int hp[],double top_speed[] );
int main(){


int car_code[L], hp[L], i=0;
double top_speed[L];


 insert_data( car_code, hp, top_speed);

for(i = 0 ; i< L; i++){
printf("%d\n", hp[i]);

}



}

void insert_data(int car_code[],int hp[],double top_speed[] ){
int i;
 printf("Press 0 for end\n");
for(i = 0 ; i <L;i++){

    printf("Give Car code:");
    car_code[i] = GetInteger();
    if (car_code[i] == 0){
        break;
    }
    printf("For car with number %d give hp:", car_code[i]);
    hp[i] = GetInteger();

   // printf("%d\n",hp[i]);
}
}

