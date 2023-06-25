#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

#define amountOfStudents 15
#define maxCharacters 30

void inputStudentsNames(char *names);
int main(){
    char names[amountOfStudents][maxCharacters];
    int i = 0;
    int j = 0;
    inputStudentsNames(&names);

    for(i = 0 ; i < amountOfStudents;){
        for(j = 0 ; j < maxCharacters;){
            printf("%s",names[i][j]);
        }
    }


return 0;
}


void inputStudentsNames(char *names){
int i = 0;
for(i = 0 ; i < 15; i++){
    printf("give the %d name: ",i+1);
    scanf("%s",&names[i]);

}

}
