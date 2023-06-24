#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

#define currencyNameLength 15

void EuroToDollar();
void EuroToGien();
void EuroToPound();

int main(){

    char typeOfOwnedCurrency[currencyNameLength];
    char typeOfconvertedCurrency[currencyNameLength];

    printf("Give the type of currency of your owned money: ");
    scanf("%s",typeOfOwnedCurrency);

   if (strcmp(typeOfOwnedCurrency,"euro")==0){
        printf("give the type of currency\nthat you want to convert your money: ");
        scanf("%s",typeOfconvertedCurrency);

        if (strcmp(typeOfconvertedCurrency,"dollar")==0){
            //call euro to dollar function
            EuroToDollar();
        } else if (strcmp(typeOfconvertedCurrency,"gien")==0){
            //call euro to gien function
            EuroToGien();
        } else if (strcmp(typeOfconvertedCurrency,"pound")==0){
            //call euro to pound function
            EuroToPound();
        }
   }else if (strcmp(typeOfOwnedCurrency,"dollar")==0){
         printf("give the type of currency\nthat you want to convert your money: ");
         scanf("%s",typeOfconvertedCurrency);

         if (strcmp(typeOfconvertedCurrency,"euro")==0){
            //call dollar to euro function
         } else if (strcmp(typeOfconvertedCurrency,"gien")==0){
            //call dollar to gien function
         } else if (strcmp(typeOfconvertedCurrency,"pound")==0){
            //call dollar to pound function
         }
   }else if (strcmp(typeOfOwnedCurrency,"gien")==0){
        printf("give the type of currency\nthat you want to convert your money: ");
        scanf("%s",typeOfconvertedCurrency);

         if (strcmp(typeOfconvertedCurrency,"euro")==0){
            //call gien to euro function
         } else if (strcmp(typeOfconvertedCurrency,"dollar")==0){
            //call gien to dollar function
         }else if (strcmp(typeOfconvertedCurrency,"pound")==0){
            //call gien to pound function
         }
   }else if (strcmp(typeOfOwnedCurrency,"pound")==0){
         printf("give the type of currency\nthat you want to convert your money: ");
         scanf("%s",typeOfconvertedCurrency);

         if (strcmp(typeOfconvertedCurrency,"euro")==0){
            //call pound to euro function
         }else if (strcmp(typeOfconvertedCurrency,"dollar")==0){
            //call pound to dollar function
         }else if (strcmp(typeOfconvertedCurrency,"gien")==0){
            //call pound to gien function
         }
   }
return 0;
}

void EuroToDollar(){
    float euro;
    float dollar;

    printf("give the amount of euro you want to convert to dollras: ");
    scanf("%f",&euro);
    dollar = 1.09 * euro;
    printf("%.2f euros = %.2f dollars",euro,dollar);
}

void EuroToGien(){
    float euro;
    float gien;

    printf("give the amount of euro you want to convert to gien: ");
    scanf("%f",&euro);
    gien = 157.12 * euro;
    printf("%.2f euros = %.2f giens",euro,gien);
}

void EuroToPound(){
    float euro;
    float pound;

     printf("give the amount of euro you want to convert to pound: ");
     scanf("%f",&euro);
     pound = 0.86 * euro;
     printf("%.2f euros = %.2f pounds",euro,pound);
}




