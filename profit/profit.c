#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


void profitCalc(double purchaseAmount, float profitRate);
void incomeamount();

int main(){

    double purchaseAmount;
    double saleAmount;
    float profitRate;

    profitCalc(purchaseAmount, profitRate);


}


void profitCalc(double purchaseAmount, float profitRate){
        printf("give the price: ");
        purchaseAmount = GetReal();

        printf("Give the profit rate: ");
        scanf("%f", &profitRate);

        float profit =  purchaseAmount * profitRate;

        printf("The profit is: %.2f",profit);

}
