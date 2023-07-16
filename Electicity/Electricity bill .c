#include <stdio.h>
#include "genlib.h"
#include "simpio.h"

void insetrData(int *type, long *oldAmount, long *newAmount);
void consumption(long *oldAmount, long *newAmount, long *power_consumption);
void clearPriceCalc(long *power_consumption, long *clear_price_consumption);
void fixedRate(int *type, int *fixed);
void VATCalc(int *fixed, long *clear_price_consumption, float *VAT);
void totalAmount(int *fixed, long *clear_price_consumption, float *VAT, float *totalMoney);
void printData(long *power_consumption,long *clear_price_consumption, int *fixed, float *VAT, float *totalMoney);


int main(){

    int type;
    int fixed;
    float VAT;
    float totalMoney;
    long newAmount;
    long oldAmount;
    long power_consumption;
    long clear_price_consumption;

    insetrData(&type, &oldAmount, &newAmount);
    consumption(&oldAmount, &newAmount, &power_consumption);
    clearPriceCalc(&power_consumption, &clear_price_consumption);
    fixedRate(&type, &fixed);
    VATCalc(&fixed, &clear_price_consumption, &VAT);
    totalAmount(&fixed, &clear_price_consumption, &VAT, &totalMoney);
    printData(&power_consumption, &clear_price_consumption, &fixed, &VAT, &totalMoney);
}

void insetrData(int *type, long *oldAmount, long *newAmount){

    printf("Give the type of bill: ");
    *type = GetInteger();

   do {
        printf("Give the new indication: ");
        *newAmount = GetLong();

        printf("Give the old indication: ");
        *oldAmount = GetLong();

        if (*newAmount < *oldAmount){
            printf("<<ERROR>>\nThe old indication is grater than the previous.\n");
        }
    }while (*newAmount < *oldAmount);
}

void consumption(long *oldAmount, long *newAmount, long *power_consumption){

    *power_consumption = *newAmount - *oldAmount;
}

void clearPriceCalc(long *power_consumption, long *clear_price_consumption){

    if ( *power_consumption <= 200){
        *clear_price_consumption = *power_consumption * 12;
    }else if(*power_consumption > 200 & *power_consumption <= 500){
        *clear_price_consumption = 200 * 12 + (*power_consumption - 200) * 15;
    }else if(*power_consumption > 500 & *power_consumption <= 1500){
        *clear_price_consumption = 200 * 12 + 300 * 15 + (*power_consumption - 500) * 20;
    }else if(*power_consumption > 1500 & *power_consumption <= 10000){
        *clear_price_consumption = 200 * 12 + 300 * 15 + 1000 * 20 +(*power_consumption - 1500) * 30;
    }
}

void fixedRate(int *type, int *fixed){

    if(*type == 1 || *type == 2){
   *fixed = 20;

}else if(*type == 3){
    *fixed = 100;
}
}

void VATCalc(int *fixed, long *clear_price_consumption, float *VAT){

    *clear_price_consumption = *clear_price_consumption / 100;
    *VAT = (*fixed + *clear_price_consumption) * (0.18);
}

void totalAmount(int *fixed, long *clear_price_consumption, float *VAT, float *totalMoney){

*totalMoney = *fixed + *clear_price_consumption + *VAT;

}

void printData(long *power_consumption, long *clear_price_consumption,int *fixed, float *VAT, float *totalMoney){
    printf("The power consumption is: %ld\n",*power_consumption);
    printf("The clear price is: %ld\n", *clear_price_consumption);
    printf("The fixed rate is: %d\n", *fixed);
    printf("The VAT is: %.2f\n", *VAT);
    printf("The final amount of bill is: %.2f\n", *totalMoney);
}
