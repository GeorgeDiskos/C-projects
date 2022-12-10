#include <stdio.h>
#include "simpio.h"
#include "genlib.h"





int fun_selection();
void insert_data();
void print_data(char names[][30], float average_temp[], float planet_perimeter[], float Sun_distance[], int Sun_possition[], int x);

int main(){
int x, i=0, choice;
char names[x][30];
float average_temp[x];
int Sun_possition[x];
float  planet_perimeter[x], Sun_distance[x];

printf("< < Insert data > >\nGive the amount of planets:");
x = GetInteger();

for(i = 0 ; i<x; i++){
    printf("Give the name of planet %d:", i+1);
   scanf("%s[^\n]",names[i]);

    printf("Give the position from its star:");
    scanf("%d", &Sun_possition[i]);

    printf("Give planet perimeter:");
    scanf("%f", &planet_perimeter[i]);

    printf("Give planet distance form its star:");
    scanf("%f", &Sun_distance[i]);



}



choice = fun_selection();


if(choice<1 || choice>5){
    printf("Give a valid function code:");
    scanf("%d", &choice);

}

if(choice = 1){
   // print_data(char &names[],float *average_temp,*planet_perimeter[x],*Sun_distance, *Sun_possition,  x);
}

}



