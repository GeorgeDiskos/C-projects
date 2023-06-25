#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

int main(){

    char str[100];
    int i , total = 0;


    printf("enter the string: ");

    scanf("%s",str);

    for(i=0; str[i]!=0; ++i){
       total = total +1;
    }
 printf("\nThe lenght of the string is: %d characters", total);

}
