/*Πρόβλημα: Διαχείριση ενός Συστήματος Αποθήκης
Γράψτε ένα πρόγραμμα στην C για τη διαχείριση ενός συστήματος αποθήκης που περιλαμβάνει τα εξής:

Δομές Δεδομένων:

Δημιουργήστε μια δομή Product που θα περιλαμβάνει τα εξής πεδία:

id (ακέραιος): Το μοναδικό αναγνωριστικό του προϊόντος.

name (χαρακτήρες): Το όνομα του προϊόντος.

quantity (ακέραιος): Η ποσότητα του προϊόντος στην αποθήκη.

price (float): Η τιμή του προϊόντος.

Λειτουργίες:

Δημιουργήστε μια συνάρτηση initializeWarehouse που θα αρχικοποιεί έναν πίνακα προϊόντων και θα διαβάζει δεδομένα για την αρχική κατάσταση της αποθήκης.

Δημιουργήστε μια συνάρτηση addProduct που θα προσθέτει ένα νέο προϊόν στην αποθήκη.

Δημιουργήστε μια συνάρτηση updateProduct που θα ενημερώνει την ποσότητα ενός προϊόντος με βάση το αναγνωριστικό του.

Δημιουργήστε μια συνάρτηση displayProducts που θα εμφανίζει όλα τα προϊόντα της αποθήκης.

Δημιουργήστε μια συνάρτηση calculateTotalValue που θα υπολογίζει την συνολική αξία των προϊόντων στην αποθήκη.

Διαδικασίες:

Χρησιμοποιήστε κατάλληλες δομές δεδομένων (π.χ. πίνακες, λίστες) για να αποθηκεύσετε και να διαχειριστείτε τα προϊόντα.

Παρέχετε ένα απλό μενού που θα επιτρέπει στον χρήστη να εκτελεί τις παραπάνω λειτουργίες (προσθήκη προϊόντος, ενημέρωση ποσότητας, εμφάνιση προϊόντων, υπολογισμός συνολικής αξίας).

Παράδειγμα Εκτέλεσης:
Καλώς ήρθατε στο Σύστημα Διαχείρισης Αποθήκης!

1. Προσθήκη προϊόντος
2. Ενημέρωση ποσότητας προϊόντος
3. Εμφάνιση προϊόντων
4. Υπολογισμός συνολικής αξίας αποθήκης
5. Έξοδος

Επιλέξτε μια επιλογή: 1

Εισάγετε το αναγνωριστικό του προϊόντος: 101
Εισάγετε το όνομα του προϊόντος: Κινητό Τηλέφωνο
Εισάγετε την ποσότητα του προϊόντος: 10
Εισάγετε την τιμή του προϊόντος: 199.99

Προϊόν προστέθηκε επιτυχώς!

Επιλέξτε μια επιλογή: 3

Προϊόντα στην αποθήκη:
ID: 101, Όνομα: Κινητό Τηλέφωνο, Ποσότητα: 10, Τιμή: 199.99

Επιλέξτε μια επιλογή: 4

Η συνολική αξία των προϊόντων στην αποθήκη είναι: 1999.90

Επιλέξτε μια επιλογή: 5

Έξοδος από το σύστημα. Ευχαριστούμε!*/


#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#define PRODUCTS_MAX_AMOUNT 50
#define MAX_NAME 30

typedef struct {
    int id;
    char name[MAX_NAME];
    char quality;
    int quantity;
    float price;
} product;

void initializeWarehouse(product p[], int *freeSpaceCheck);
void MainMenu(int *choice);
void AddProduct(product p[], int *freeSpaceCheck);
void QuantityUpdate(product p[], int *freeSpaceCheck);
void ViewallProducts(product p[], int *freeSpaceCheck);
void CalcTotalPrice(product p[],int *freeSpaceCheck);
void DeleteProduct(product p[],int *freeSpaceCheck);


int main() {
    int choice;
    int freeSpaceCheck = 0;
    char situationPreference;
    product products[PRODUCTS_MAX_AMOUNT];

    printf("Welcome to Warehouse Management System!\n");
    printf("------------------------------------------\n");
    printf("Do you wanna insert start situation?   Y = yes   N = no\n");
    printf("---->");
    situationPreference = getchar();


    if(situationPreference == 'Y'){

    printf("Give Warehouse Situation:\n");
    initializeWarehouse(products, &freeSpaceCheck);
    }

while(1){
    MainMenu(&choice);

    switch (choice) {
        case 1:
            AddProduct(products, &freeSpaceCheck);
            break;
        case 2:
            QuantityUpdate(products, &freeSpaceCheck);
            break;
        case 3:
            ViewallProducts(products, &freeSpaceCheck);
            break;
        case 4:
            CalcTotalPrice(products, &freeSpaceCheck);
            break;
        case 5:
            DeleteProduct(products, &freeSpaceCheck);
            break;
        case 6:
            printf("Exiting the System\n");
            return 0;
    }
}
    return 0;
}

void initializeWarehouse(product p[], int *freeSpaceCheck) {
    for (int i = 0; i < PRODUCTS_MAX_AMOUNT; i++) {
        int newId;
        int newId_Counter = 0;
        printf("Product Id:");
        scanf("%d", &newId);
        p[0].id = newId;


        for (int j = 0; j < *freeSpaceCheck; j++) {
            if (p[j].id == newId) {
                printf("Product with id %d already exists. Do you want to overwrite it? (Y/N): ", newId);
                char ans;
                getchar();
                ans = getchar();
                if (ans == 'N' || ans == 'n') {
                    i--;
                    continue;
                } else {

                    p[j].id = newId;

                    getchar();

                    printf("Give Name:");
                    fgets(p[j].name, sizeof(p[j].name), stdin);

                    size_t length = strlen(p[j].name);
                    if (length > 0 && p[j].name[length - 1] == '\n') {
                        p[j].name[length - 1] = '\0';
                    }

                    printf("Give the Quality rank\n");
                    printf("----------------------\n");
                    printf("'A' for excellent 'B' for good 'C' for bad: ");
                    p[j].quality = getchar();

                    getchar();

                    printf("Give the price:");
                    scanf("%f", &p[j].price);

                    getchar();

                    printf("Give the quantity:");
                    scanf("%d", &p[j].quantity);


                    getchar();

                    printf("Product %s has been updated successfully.\n", p[j].name);

                    newId_Counter += 1;

                }
            }
        }

        if(newId_Counter != 0){
            printf("More Products;   Y = yes   N = no\n");
            char ans = getchar();
        if (ans == 'N' || ans == 'n') break;
            printf("Product Id:");
            scanf("%d", &newId);
            p[*freeSpaceCheck].id = newId;
        }
        newId_Counter = 0;
        getchar();

        printf("Give Name:");
        fgets(p[*freeSpaceCheck].name, sizeof(p[*freeSpaceCheck].name), stdin);
        size_t length = strlen(p[*freeSpaceCheck].name);
        if (length > 0 && p[*freeSpaceCheck].name[length - 1] == '\n') {
            p[*freeSpaceCheck].name[length - 1] = '\0';
        }

        printf("Give the Quality rank\n");
        printf("----------------------\n");
        printf("'A' for excellent 'B' for good 'C' for bad: ");
        p[*freeSpaceCheck].quality = getchar();

        getchar();

        printf("Give the price:");
        scanf("%f", &p[*freeSpaceCheck].price);

        getchar();

        printf("Give the quantity:");
        scanf("%d", &p[*freeSpaceCheck].quantity);

        getchar();

        printf("More Products;   Y = yes   N = no\n");
        char ans = getchar();

        *freeSpaceCheck = i + 1;

        if (ans == 'N' || ans == 'n') break;
    }
}


void MainMenu(int *choice) {

    printf("-----Main Menu-----\n");
    printf("1. Add new Product\n"
           "2. Update Capacity\n"
           "3. View Products\n"
           "4. Calculation of total warehouse value\n"
           "5. Delete Product\n"
           "6. Exit\n");

    printf("---->");

    scanf("%d", choice);
}

void AddProduct(product p[], int *freeSpaceCheck) {

    if (*freeSpaceCheck >= PRODUCTS_MAX_AMOUNT) {
        printf("Warehouse is full!\n");
        return;
    }

    int newId;
    printf("Product Id:");
    scanf("%d", &newId);


    for (int i = 0; i < *freeSpaceCheck; i++) {
        if (p[i].id == newId) {
            printf("Product with id %d already exists. Do you want to overwrite it? (Y/N): ", newId);
            char ans;
            getchar();
            ans = getchar();
            getchar();
            if (ans == 'N' || ans == 'n') {
                return;
            } else {
                getchar();
                printf("Give Name:");
                fgets(p[i].name, sizeof(p[i].name), stdin);
                size_t length = strlen(p[i].name);
                if (length > 0 && p[i].name[length - 1] == '\n') {
                    p[i].name[length - 1] = '\0';
                }

                printf("Give the Quality rank\n");
                printf("----------------------\n");
                printf("'A' for excellent 'B' for good 'C' for bad: ");
                p[i].quality = getchar();
                getchar();

                printf("Give the price:");
                scanf("%f", &p[i].price);
                getchar();

                printf("Give the quantity:");
                scanf("%d", &p[i].quantity);
                getchar();

                printf("Product %s has been updated successfully.\n", p[i].name);

                return;
            }
        }
    }

    getchar();

    printf("Give Name:");
    fgets(p[*freeSpaceCheck].name, sizeof(p[*freeSpaceCheck].name), stdin);
    size_t length = strlen(p[*freeSpaceCheck].name);
    if (length > 0 && p[*freeSpaceCheck].name[length - 1] == '\n') {
        p[*freeSpaceCheck].name[length - 1] = '\0';
    }

    printf("Give the Quality rank\n");
    printf("----------------------\n");
    printf("'A' for excellent 'B' for good 'C' for bad: ");
    p[*freeSpaceCheck].quality = getchar();
    getchar();

    printf("Give the price:");
    scanf("%f", &p[*freeSpaceCheck].price);
    getchar();

    printf("Give the quantity:");
    scanf("%d", &p[*freeSpaceCheck].quantity);
    getchar();

    (*freeSpaceCheck)++;
    printf("Product %s has been added successfully.\n", p[*freeSpaceCheck-1].name);
}


void QuantityUpdate(product p[], int *freeSpaceCheck) {
    printf("Give the id of product to update the quantity: ");
    int input;
    scanf("%d", &input);

    bool found = false;
    for (int i = 0; i < *freeSpaceCheck; i++) {
        if (p[i].id == input) {
            found = true;
            printf("Enter the new quantity for %s: ", p[i].name);
            scanf("%d", &p[i].quantity);
            printf("The quantity for %s has been updated to %d.\n", p[i].name, p[i].quantity);
            break;
        }
    }

    if (!found) {
        printf("Product with id %d not found.\n", input);
    }
}

void ViewallProducts(product p[], int *freeSpaceCheck) {
    if(*freeSpaceCheck == 0){
            printf("Wharehouse is empty\n");
        }
    for(int i = 0; i < *freeSpaceCheck; i++) {


        printf("ID         : %d\n", p[i].id);
        printf("NAME       : %s\n", p[i].name);
        printf("PRICE      : %.2f\n", p[i].price);
        printf("QUANTITY   : %d\n", p[i].quantity);
        printf("QUALITY    : %c\n", p[i].quality);
        printf("---------------------------------------\n");
    }
}

void CalcTotalPrice(product p[], int *freeSpaceCheck) {
    float totalPrice = 0;

    for (int i = 0; i < *freeSpaceCheck; i++) {
        totalPrice += p[i].price;
    }

    printf("The total value of products is: %.2f\n", totalPrice);
}

void DeleteProduct(product p[],int *freeSpaceCheck){
  printf("Give the id of product to delete: ");
    int input;
    scanf("%d", &input);

    bool found = false;
    for (int i = 0; i < *freeSpaceCheck; i++) {
        if (p[i].id == input) {
            found = true;

            for (int j = i; j < *freeSpaceCheck - 1; j++) {
                p[j] = p[j + 1];
            }
            (*freeSpaceCheck)--;
            printf("Product with id %d has been deleted successfully.\n", input);
            break;
        }
    }

    if (!found) {
        printf("Product with id %d not found.\n", input);
    }
}
