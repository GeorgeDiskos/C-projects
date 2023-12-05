
#include <stdio.h>
#include "simpio.h"
#include "genlib.h"
#include "string.h"

void readArray(int *arr, int len);
void printArray(int *arr, int len);
int main() {
    int len = 15;
    int arr[len];
    readArray(arr, len);
    printArray(arr, len);
    return 0;
}


void readArray(int *arr, int len) {
    for (int i = 0; i < len; i++) {
       printf("Give the %d element: ", i);
       *(arr + i) = GetInteger();
    }
}

void printArray(int *arr, int len){
    for(int i = 0; i< len;i++){
        printf("%d", *(arr + i));
    }

}
