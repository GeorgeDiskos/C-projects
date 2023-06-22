#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#define currencyNameLength 15
void convertToDollars(float euro);



int main(){

    float moneyAmount;
    char typeOfOwnedCurrency[currencyNameLength];

    printf("Give the type of currency you want to convert");
    fgets(typeOfOwnedCurrency, currencyNameLength, stdin);

    if(typeOfOwnedCurrency == 'eyro'){

    }

    printf("give the amount of euro you want to convert to dollars: ");
    moneyAmount = GetReal();


    //when i call a function from main i don't write and type of passing variable only the same variable
    convertToDollars(moneyAmount);

return 0;
}

void convertToDollars(float euro){

    float usd;
    usd = euro * 1.37;
    printf("%.2f Euros - %.2f USD\n", euro, usd);
return;
}



