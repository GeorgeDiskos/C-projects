
#include <stdio.h>


void readArray(int loarr[], int len);
void printArray(int arr[], int len);
int main() {
    int len = 15;
    int arr[len];
    readArray(arr, len);
    printArray(arr, len);
    return 0;
}


void readArray(int arr[], int len) {
    for (int i = 0; i < len; i++) {
       printf("Give the %d element: ", i);
       scanf("%d", &arr[i]);
    }
}

void printArray(int arr[], int len){
    for(int i = 0; i< len;i++){
        printf("%d", *(arr + i));
    }

}
