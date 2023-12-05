#include <stdio.h>
#include <stdlib.h>
#include "genlib.h"
#include "simpio.h"

#define AMOUNT 10

void GiveValues(int *id, int size, double *prices);
void Cheapest(int size, int *id, double *prices, double *cheapShortedtable);

int main() {
    double prices[AMOUNT];
    int id[AMOUNT];
    double cheapShortedtable[AMOUNT];

    GiveValues(id, AMOUNT, prices);
    Cheapest(AMOUNT, id, prices, cheapShortedtable);

    return 0;
}

void GiveValues(int *id, int size, double *prices) {
    for (int i = 0; i < size; i++) {
        *(id + i) = rand() % 100;
        *(prices + i) = rand() % 1000;
        printf("The product with id %d has the price %.2lf\n", *(id + i), *(prices + i));
    }
}

void Cheapest(int size, int *id, double *prices, double *cheapShortedtable) {
    for (int j = 0; j < size; j++) {
        double min = 1000;  // Reset min for each iteration
        int loc = 0;

        for (int i = 0; i < size; i++) {
            if (min > *(prices + i)) {
                min = *(prices + i);
                loc = i;
            }
        }

        *(cheapShortedtable + j) = min;
        *(prices + loc) = 1000;
        printf("Cheapest product %d: %.2lf\n", j + 1, *(cheapShortedtable + j));
    }
}
