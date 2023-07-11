#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

void InputData(char *namesOfStudents, int arraylen, int  *grades);


int main(){
    int arrayLen = 5;
    char namesOfStudents[arrayLen];
    int grades[arrayLen];

    InputData(namesOfStudents, arrayLen, grades);

}


void InputData(char *namesOfStudents, int arrayLen, int *grades){

    for(int i = 0; i< arrayLen; i++){
        printf("Give the %d name: ", i+1);
        scanf("%s",*(namesOfStudents + i) );

        printf("Give %s's grade:", *(namesOfStudents + i) );
        *(grades + i) = GetInteger();


    }
}
