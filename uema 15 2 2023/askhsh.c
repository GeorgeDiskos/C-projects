#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


#define TASKS 5
#define DAY 7
#define IMPORTANCE 4

struct tskT{
int tid;
float payment;
char taskDesc[8];
int delay;
};

int calculate_delay(int a, double b);
void fillTaskArray(struct tskT *mytasks, int a, float b, int c, char d, int i);

int main(){

int id;
float paymnt;
int typeOfTask;
char description;
int a,c;
float b;
char d;

int tid[TASKS] = {11,12,24,32,43};
float payment[TASKS] = {121.3,111.3,231.2,223.2,212.4};
int type[TASKS] = {2,1,3,4,1};
char taskDesc[TASKS][8] = {"task1","task2","task3","task4","task5"};

int delay = 0;

struct tskT mytasks[150];



int calendar [IMPORTANCE][DAY] = {
{0,0,12,0,0,0,0}, {0,0,0,0,0,11,0} ,{0,32,0,0,0,24,0}
};



int i=0;
int j = 0;

for (i = 0; i < TASKS; i++) {
		printf("Task %s, type %d, payment %.2f, delay %d\n", taskDesc[i], type[i], payment[i], calculate_delay(type[i], payment[i]));
        fillTaskArray(mytasks, a, b, c, d, i);
	}

	return (0);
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

void fillTaskArray(struct tskT *mytasks, int a, float b, int c, char *d, int i){

mytasks[i].tid = a;
mytasks[i].playment = b;
mytasks[i].type = c;
strcpy(mytasks[i].taskDesc,d);




}

