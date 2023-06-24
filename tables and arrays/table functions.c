#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

#define currencyNameLength 15

void EuroToDollar();
void EuroToGien();
void EuroToPound();

void DollarToEuro();
void DollarToGein();
void DollarToPound();

void GienToEuro();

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
            DollarToEuro();
         } else if (strcmp(typeOfconvertedCurrency,"gien")==0){
            //call dollar to gien function
            DollarToGein();
         } else if (strcmp(typeOfconvertedCurrency,"pound")==0){
            //call dollar to pound function
            DollarToPound();
         }
   }else if (strcmp(typeOfOwnedCurrency,"gien")==0){
        printf("give the type of currency\nthat you want to convert your money: ");
        scanf("%s",typeOfconvertedCurrency);

         if (strcmp(typeOfconvertedCurrency,"euro")==0){
            //call gien to euro function
            GienToEuro();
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
// -------------  EUROS  -----------------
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
//--------------  DOLLARS  ----------------
void DollarToEuro(){
    float dollar;
    float euro;

     printf("give the amount of dollars you want to convert to euros: ");
     scanf("%f",&dollar);
     euro = 0.91 * dollar;
     printf("%.2f dollars = %.2f euros",dollar,euro);
}

void DollarToGein(){
    float dollar;
    float gien;

    printf("give the amount of dollars you want to convert to gien: ");
    scanf("%f",&dollar);
    gien = 143.7 * dollar;
    printf("%.2f dollars = %.2f giens",dollar,gien);
}

void DollarToPound(){
    float dollar;
    float pound;

    printf("give the amount of dollars you want to convert to pounds: ");
    scanf("%f",&dollar);
    pound = 0.79 * dollar;
    printf("%.2f dollars = %.2f pounds",dollar,pound);
}
//--------------  GIEN  --------------------
void GienToEuro(){
    float gien;
    float euro;


}





