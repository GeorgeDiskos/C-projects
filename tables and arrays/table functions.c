#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


struct names{
  char name[30];

};

void names_input(struct names *name1);

int main(){


struct names name1;





//input names
names_input(&name1);







}

void names_input(struct names *name1){
   int  i = 0;

    printf("enter the names\n");
    printf("for stop insert press 'end'");

    for(i = 0 ; i < 1; i++){
        printf("give the %d st name: ",i+1);
        scanf("%c",struct *name1[i]);
        /*if(names[i] == "end"){
            break;
        }*/
    }

    for(i = 1 ; i < 2 ; i++){
        printf("give the %d nd name: ",i+1);
        //scanf("%c",names[i]);
    }




    }


/*void names_input(char *name1,char *name2){
int i;

printf("give the first name");
for(i=0 ; i<30; i++){
    name1[i] = getchar();
}


}*/
