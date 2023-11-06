#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


#define TASKS 5
#define DAY 7
#define IMPORTANCE 4

int calculate_delay(int a, double b);

int main(){

int tid[TASKS] = {11,12,24,32,43};
float payment[TASKS] = {121.3,111.3,231.2,223.2,212.4};
int type[TASKS] = {2,1,3,4,1};
char taskDesc[TASKS][8] = {"task1","task2","task3","task4","task5"};

int delay = 0;



int calendar [IMPORTANCE][DAY] = {
{0,0,12,0,0,0,0}, {0,0,0,0,0,11,0} ,{0,32,0,0,0,24,0}
};



int i=0;
int j = 0;
for(i = 0; i < 5;){

  delay = calulate_delay(type[i], payment[i]);
    printf("Task ");
  for(j = 0; j < 8;){
    printf("%c", taskDesc[i][j]);
  }

  printf("type %d, payment %.2f  delay %d",type[i], payment[i], delay);



}

return 0;
}

int calculate_delay(int a, double b){
if (a == 1 && b > 200){
    return 1;
}else if(a == 2 || b <= 150){
    return 2;
}else{
    return 3;
}

}
