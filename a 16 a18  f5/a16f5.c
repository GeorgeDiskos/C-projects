/*#include <stdio.h>
#include <stdlib.h>

void populate(int t[50], int size);
void printArr(int t[50], int size);
void checkTable(int t[50], int lt[50], int size, int sizeLocationTable,int *givenNumber);
void ltTableConstr(lt[50], sizeLocationTable, pos);

int main() {
    int table[50];
    int x;
    int locationsTable[50];


    populate(table, 50);
    printArr(table, 50);

    printf("Give a number from 0 to 9: ");
    scanf("%d", &x);

   do{
        printf("Give a number from 0 to 9: ");
        scanf("%d", &x);
   }while (x > 0 && x < 9);

    checkTable(table, locationsTable, 50, 50, &x);

    return 0;
}

void populate(int t[50], int size) {
    for (int i = 0; i < size; i++) {
        t[i] = rand() % 10;
    }
}

void printArr(int t[50], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d \t", t[i]);
    }
    printf("\n");
}

void checkTable(int t[50], int lt[50], int size, int sizeLocationTable, int *givenNumber){
    int pos = 0;

    for(int i = 0; i < size; i++){
        if( *givenNumber == t[i]){
            pos  = i;


        }
    }

}


void ltTableConstr(lt[50], sizeLocationTable, pos){

    for(int i = 0; i < sizeLocationTable;){
        lt[i] = pos;
    }




}*/

#include <stdio.h>
#include <stdlib.h>

#define SIZE 50

void populate(int a[], int size) {
    srand(20);
    for (int i = 0; i < size; i++) {
        a[i] = rand() % 10;
    }
}

void printArr(int a[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int checkTable(int a[], int size, int N, int positions[]) {
    int count = 0;
    int index = 0;

    for (int i = 0; i < size; i++) {
        if (a[i] == N) {
            positions[index++] = i;
            count++;
        }
    }

    return count;
}

int main() {
    int array[SIZE];
    int userNumber;

    // Γέμισμα του πίνακα με τυχαίους αριθμούς
    populate(array, SIZE);

    // Εμφάνιση του πίνακα
    printf("Αρχικός πίνακας:\n");
    printArr(array, SIZE);

    // Εισαγωγή αριθμού από τον χρήστη
    printf("Εισάγετε έναν αριθμό από το 0 έως το 9: ");
    scanf("%d", &userNumber);

    // Δήλωση πίνακα για τις θέσεις του αριθμού
    int positions[SIZE];

    // Υπολογισμός εμφανίσεων και θέσεων του αριθμού
    int count = checkTable(array, SIZE, userNumber, positions);

    // Εμφάνιση αποτελεσμάτων
    printf("Ο αριθμός %d εμφανίζεται %d φορές\n", userNumber, count);
    printf("Θέσεις εμφάνισης: ");
    printArr(positions, count);

    return 0;
}

