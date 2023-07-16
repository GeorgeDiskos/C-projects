#include <stdlib.h>
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"

void calcResults(int *A,int *B,int *C, int *result1, int *result2);
void printResults(int *result1,int *result2);

int main(){

//i have 3 variables
    int A;
    int B;
    int C;

// and 2 output variables
    int result1;
    int result2;

    printf("Give A: ");
    A = GetInteger();

    while(A != 1 && A != 0){
        printf("---Allowed only 0 and 1---\n");
        printf("Give A: ");
        A = GetInteger();
    }

    printf("Give B: ");
    B = GetInteger();

    while(B != 1 && B != 0){
        printf("---Allowed only 0 and 1---\n");
        printf("Give B: ");
        B = GetInteger();
    }

    printf("Give C: ");
    C = GetInteger();

    while(C != 1 && C != 0){
        printf("---Allowed only 0 and 1---\n");
        printf("Give C: ");
        C = GetInteger();
    }

    calcResults(&A, &B, &C, &result1, &result2);
}

void calcResults(int *A,int *B,int *C, int *result1, int *result2){
    if(*A == 0){
        if(*B == 0){
            if(*C == 0){
                *result1 = *result2 = 0;
            }else if(*C == 1){
                *result1 = 1;
                *result2 = 0;
            }
        }else if(*B == 1){
            if(*C == 0){
                *result1 = 1;
                *result2 = 0;
            }else if(*C == 1){
                *result1 = 0;
                *result2 = 1;
            }
        }
    }else if(*A == 1){
         if(*B == 0){
            if(*C == 0){
                *result1 = 1;
                *result2 = 0;
            }else if(*C == 1){
                *result1 = 0;
                *result2 = 1;
            }
        }else if(*B == 1){
            if(*C == 0){
                *result1 = 0;
                *result2 = 1;
            }else if(*C == 1){
                *result1 = 1;
                *result2 = 1;
            }
        }
    }

   printResults(result1, result2);
}

void printResults(int *result1,int *result2){

    printf("Result 1: %d\n", *result1);
    printf("Result 2: %d\n", *result2);
}
