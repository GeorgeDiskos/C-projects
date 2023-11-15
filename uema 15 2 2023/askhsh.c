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
void fillTaskArray(struct tskT *mytasks, int a, float b, int e, char *d, int i);
void taskImportanceDay(int calendar[IMPORTANCE][DAY], int tid, int *imp, int *day);

int main(){

int id;
float paymnt;
int typeOfTask;
char description;
int a,c;
float b;
char d;
int imp;
int day;
int e;
int tidToFind = 32;
int importance;
int day;

int tid[TASKS] = {11,12,24,32,43};
float payment[TASKS] = {121.3,111.3,231.2,223.2,212.4};
int type[TASKS] = {2,1,3,4,1};
char taskDesc[TASKS][8] = {"task1","task2","task3","task4","task5"};

int delay = 0;

struct tskT mytasks[150];



int calendar [IMPORTANCE][DAY] = {
{0,0,12,0,0,0,0}, {0,0,0,0,0,11,0} ,{0,32,0,0,0,24,0},{0,0,0,43,0,0,0}
};



int i=0;
int j = 0;
 // to e einai to delay
for (i = 0; i < TASKS; i++) {
		e = calculate_delay(type[i], payment[i]);
		printf("Task %s, type %d, payment %.2f, delay %d\n", taskDesc[i], type[i], payment[i], e , payment[i]);
        fillTaskArray(mytasks, a, b, e, &d, i);
	}

 taskImportanceDay(calendar, tidToFind, &importance, &day);

    if (importance != -1 && day != -1) {
        printf("Task with ID %d is important on day %d with importance level %d\n", tidToFind, day, importance);
    } else {
        printf("Task with ID %d is not found in the calendar.\n", tidToFind);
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

void fillTaskArray(struct tskT *mytasks, int a, float b, int e, char *d, int i){

mytasks[i].tid = a;
mytasks[i].payment = b;
mytasks[i].delay = e;
strcpy(mytasks[i].taskDesc,d);
}


void taskImportanceDay(int calendar[IMPORTANCE][DAY], int tid, int *imp, int *day) {
    for (int i = 0; i < IMPORTANCE; i++) {
        for (int j = 0; j < DAY; j++) {
            if (calendar[i][j] != 0 && tid == calendar[i][j]) {
                *imp = i;
                *day = j;
                return;
            }
        }
    }


    *imp = -1;
    *day = -1;
}

