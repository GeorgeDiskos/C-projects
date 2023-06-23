#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

#define currencyNameLength 15




int main(){

    float moneyAmount;
    char typeOfOwnedCurrency[currencyNameLength];
    char typeOfconvertedCurrency[currencyNameLength];

    printf("Give the type of currency you want to convert: ");
    scanf("%s",typeOfOwnedCurrency);

   if (strcmp(typeOfOwnedCurrency,"euro")==0){
        printf("give the type of currency\nthat you want to convert your money: ");
        scanf("%s",typeOfconvertedCurrency);

        if (strcmp(typeOfconvertedCurrency,"dollar")==0){
            //call euro to dollar function
        } else if (strcmp(typeOfconvertedCurrency,"gien")==0){
            //call euro to gien function
        } else if (strcmp(typeOfconvertedCurrency,"pound")==0){
            //call euro to pound function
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




