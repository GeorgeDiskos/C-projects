#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"


float profitCalc(double purchaseAmount, float profitRate);
void incomeamount(double purchaseAmount,float Profit);

int main(){

    double purchaseAmount;
    double saleAmount;
    float profitRate;

  printf("give the price: ");
  purchaseAmount = GetReal();
  float Profit = profitCalc(purchaseAmount, profitRate);



  incomeamount(purchaseAmount, Profit);


}


float profitCalc(double purchaseAmount, float profitRate){


        printf("Give the profit rate: ");
        scanf("%f", &profitRate);

        float profit =  purchaseAmount * profitRate;

        printf("The profit is: %.3f\n",profit);

        return profit;
}


void incomeamount(double purchaseAmount,float Profit){



printf("The total amount is: %.3f", purchaseAmount + Profit);



}
