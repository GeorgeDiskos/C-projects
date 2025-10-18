#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

#define MAX_TABLE_LENGHT 50

struct tetragwno{

char name[MAX_TABLE_LENGHT];
double mhkos;
double platos;
double embado;
double perimetros;
};

struct sxhmata {


};


int main(){


    struct tetragwno t1;                //eisodos keimenou se string mesa se struct
    strcpy(t1.name,"tetragwno 1");
    printf("%s\n", t1.name);


    printf("Dwse to mhkos: ");          //eisodos arithmitikwn timwn se metablhth se truct
    scanf("%lf", &t1.mhkos);
    printf("To mhkows einai %.2lf cm\n", t1.mhkos);



}
