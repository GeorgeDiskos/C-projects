#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

#define amountOfStudents 15


void inputStudentsGrades(int *grades);
int greaterGrade(int *grades);
int main(){
    int grades[amountOfStudents];
    int i = 0;
    int bestGrade;

    inputStudentsGrades(&grades);
    bestGrade = greaterGrade(&grades);


  do{
     printf("%d\n",grades[i]);
     i += 1;
  }while(i<15);

printf("the greater grade is: %d", bestGrade);

    return 0;
    }

void inputStudentsGrades(int *grades){
int i = 0;
for(i = 0 ; i < 15; i++){
    printf("give the %d grade: ",i+1);
    scanf("%d",&grades[i]);
}
}

int greaterGrade(int *grades){
    int greaterItem = 0;
    int returnigItem;
    int i = 0;

    for(i = 0; i < 15; i++){
        if(&grades[i]>greaterItem){
            greaterItem = &grades[i];
        }
    }


return greaterItem;
}
