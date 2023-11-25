#include <stdio.h>
#include <stdlib.h>

void populate(int *t, int size);
void printArr(int *t, int size);

int main() {
    int table[50];
    int x;
   // int px = &x;

    populate(table, 50);
    printArr(table, 50);

    printf("Give a number from 0 to 9: ");
    scanf("%d", &x);

    while(x > 9 || x < 0){
        printf("Give a number from 0 to 9: ");
        scanf("%d", &x);
    }

    return 0;
}

void populate(int *t, int size) {
    for (int i = 0; i < size; i++) {
        *(t + i) = rand() % 10;
    }
}

void printArr(int *t, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d \t", *(t + i));
    }
    printf("\n");
}
