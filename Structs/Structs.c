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

    printf("this function reads all values of a struct from the user \n");
    ReadCarValues(&c1);
}

//read values from the user
//basic input for structs
void ReadCarValues(car *c){

    printf("give price: ");
    //the way of numbers input scanf("%f", &(c->price))
   scanf("%f", &(c->price));

    printf("give hp: ");
    scanf("%f", &(c->hp));

    printf("give cubism: ");
    scanf("%f", &(c->cubism));

    // this is the way of characters input gets(c->kteo)
    printf("give last kteo: ");
    scanf("%c", &(c->kteo));

    printf("give marka: ");//gets(c->marka);
    scanf("%c", &(c->marka));

    printf("give model: ");//gets(c->montelo);
    scanf("%c", &(c->montelo));

    printf("give color: ");//gets(c->color);
    scanf("%c", &(c->color));

}
