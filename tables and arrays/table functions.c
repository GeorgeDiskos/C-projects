#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include <string.h>


typedef struct{
  char name[30];

}names ;

names names_input(names name1, names name2, names name3, names name4);
void print_names( names name1, names name2, names name3, names name4);


int main(){


names name1;
names name2;
names name3;
names name4;





//input names

names_input( name1, name2,  name3,  name4);
print_names(  name1, name2, name3, name4);



 printf("%s\n",name1 );




}

names names_input(names name1, names name2, names name3, names name4){
   int  i = 0;

    printf("enter the names\n");


    for(i = 0 ; i < 1; i++){
        printf("give the %d st name: ",i+1);
        scanf("%[^\n]%*c", name1.names);
        printf("%s", names.name1);


    }


    for(i = 1 ; i < 2 ; i++){
        printf("give the %d nd name: ",i+1);
        scanf("%[^\n]%*c", name2.names);

    }


     for(i = 2 ; i < 3 ; i++){
        printf("give the %d rd name: ",i+1);
        scanf("%[^\n]%*c", name3.names);

    }


     for(i = 3 ; i < 4  ; i++){
        printf("give the %d th name: ",i+1);
        scanf("%[^\n]%*c", name4.name);

    }

    return (name1);
    return (name2);
    return (name3);
    return (name4);

}


void print_names( names name1, names name2, names name3, names name4){

    printf("%s\n",names.name1 );


}
