#include <stdio.h>
#include <string.h>
#include <ctype.h>


#define ELEMENTS 15

typedef struct{

    int hp;
    char kteo[11];// to teleutaio kteo poy perase
    int cubism;
    char marka[16];
    char montelo[11];
    char color[21];
    double price;

}car;

void ReadCarValues(car *c);

int main(){

    car c1;

    printf("read all car values");
    ReadCarValues(&c1);
}

void ReadCarValues(car *c){

    printf("give price: ");
    scanf("%f", &(c->price));

    printf("give hp: ");
    scanf("%f", &(c->hp));

    printf("give cubism: ");
    scanf("%f", &(c->cubism));

    printf("give last kteo: ");gets(c->kteo);

    printf("");

}
