#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


struct names{
  char name[30];

};

void names_input(struct names name1,struct names name2,struct names name3,struct names name4);
void print_names(struct names name1,struct names name2,struct names name3,struct names name4);


int main(){


struct names name1;
struct names name2;
struct names name3;
struct names name4;





//input names
names_input(name1, name2, name3, name4);
print_names(name1, name2, name3, name4);







}

void names_input(struct names name1,struct names name2,struct names name3,struct names name4){
   int  i = 0;

    printf("enter the names\n");


    for(i = 0 ; i < 1; i++){
        printf("give the %d st name: ",i+1);
        scanf("%[^\n]%*c", name1.name);

    }


    for(i = 1 ; i < 2 ; i++){
        printf("give the %d nd name: ",i+1);
        scanf("%[^\n]%*c", name2.name);
    }


     for(i = 2 ; i < 3 ; i++){
        printf("give the %d rd name: ",i+1);
        scanf("%[^\n]%*c", name3.name);
    }


     for(i = 3 ; i < 4  ; i++){
        printf("give the %d th name: ",i+1);
        scanf("%[^\n]%*c", name4.name);
    }

}


void print_names(struct names name1,struct names name2,struct names name3,struct names name4){

    printf("%s\n",name1 );


}
