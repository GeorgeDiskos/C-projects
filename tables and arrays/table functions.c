#include <stdio.h>
#include "simpio.h"
#include "genlib.h"



int main(){

string names[30];
int cost1scores[12], cost2scores[12];


//input names

names_input(names);







}

void names_input(string names){
   int  i = 0;

    printf("enter the names\n");
    for(i = 0 ; i < 30; i++){
       if(i == 0){
        printf("give the %d st name: ",i+1);
        scanf("%c",names[i]);
        printf("%c",names[i]);
    }  else if(i == 1){
    printf("give the %d nd name: ",i+1);
    scanf("%s",names[i]);
    }



    }

}
/*void names_input(char *name1,char *name2){
int i;

printf("give the first name");
for(i=0 ; i<30; i++){
    name1[i] = getchar();
}


}*/
