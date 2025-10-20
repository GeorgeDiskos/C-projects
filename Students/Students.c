/*
Απαιτήσεις:
- Δήλωσε struct student με τα εξής πεδία:
- char name[30]
- int id
- float grades[3] (π.χ. Μαθηματικά, Φυσική, Προγραμματισμός)
- float average

- Δημιούργησε πίνακα από student (μέχρι 100 μαθητές).

- Υλοποίησε μενού επιλογών με τις εξής λειτουργίες:
- Εισαγωγή νέου μαθητή (όνομα, id, βαθμοί)
- Υπολογισμός μέσου όρου για κάθε μαθητή
- Αναζήτηση μαθητή με βάση id
- Εμφάνιση όλων των μαθητών ταξινομημένων κατά μέσο όρο (φθίνουσα)
- Εύρεση του καλύτερου μαθητή
- Εξαγωγή όλων των δεδομένων σε αρχείο .txt (προαιρετικά)

- Χρησιμοποίησε συναρτήσεις για:
- Εισαγωγή μαθητή
- Υπολογισμό μέσου όρου
- Αναζήτηση
- Ταξινόμηση
- Εμφάνιση

Bonus Δυσκολία (προαιρετικά):
- Χρησιμοποίησε δυναμική μνήμη (malloc) αντί για σταθερό πίνακα.
- Υποστήριξε διαγραφή μαθητή με βάση id.
- Υπολόγισε μέσο όρο ανά μάθημα για όλη την τάξη.
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define MAX_NAME_LENGTH 30
#define MAX_STUDENTS 100

typedef struct{
    char name[MAX_NAME_LENGTH];
    int id;
    float grades[3];
    float average;
}student;

typedef struct {
    student students[100];
    int counter;
}classroom;

void menu();
void Eisagwgh_Mathiti(classroom *c);
void Eisagwgh_Vathmwn(classroom *c, student *s);

int main(){
    int choice;
    classroom c1 = {.counter = 0};// einai apla gia archlopoihsh anti na exv classroom c1 kai meta c1.counter = 0 einai san to int i = 0;

    do{
        menu();
        do{
            scanf("%d",&choice);
            if(choice < 1 || choice > 7){
                printf("Choice must be between 1 to 7\n");
            }
        }while (choice <1 || choice > 7);// elegxos epiloghw na einai mesa sta oria


        switch(choice){// pairnei thn epilogh kai se paei sthn katallhlh synarthsh
            case 1:
                //kalw eisagvgh mathiti
                Eisagwgh_Mathiti(&c1);
            break;
            case 2:
                //kalw meso oro taxis
            break;
            case 3:
                //kalw meso oro mathith
            break;
            case 4:
                //kalw anazithsh mauhth
            break;
            case 5:
                //Emfanisi Taxinomimenwn Mathitwn Me Mesw Oro (mia taxi poy epilegv)
            break;
            case 6:
                //kalyteros mauhthw miaw taxis poy epilegv
            break;
            case 7:
                //eisagvgh batmoy se enan mathiti
            break;
            case 8:
                printf("Exodos");
            break;
        }
    }while (choice != 8);
    return 0;
}

void menu(){// apla probolh menou
    printf("Epilexe Leitourgia\n");
    printf("-------------------------------------------------------\n");
    printf("1 - Eisagwgh Mathiti\n");
    printf("2 - Ypologismos Mesou Orou Taxis\n");
    printf("3 - Ypologismos Mesou Orou Mathith\n");
    printf("4 - Anazitisi Mathiti\n");
    printf("5 - Emfanisi Taxinomimenwn Mathitwn Me Mesw Oro\n");
    printf("6 - Kaluteros Mathitis\n");
    printf("7 - Eisagwgh bathmwn se enan mauhth\n");
    printf("7 - Exodos");
    printf("------>");
}

void Eisagwgh_Mathiti(classroom *c){
    char temp_name[MAX_NAME_LENGTH];
    int temp_id;
    float temp_grades[3];
    float temp_average;
    char proigoymenoi_bathmoi;

    if(c -> counter >= MAX_STUDENTS){ // to a->field = value einai to idio me to (*a).field = value
        printf("H taxi einai gemath\n");
    }else{
        printf("Dwse to onoma toy mauhth: ");// δινουμε ονομα
        scanf("%s",temp_name);
        strcpy(c->students[c->counter].name,temp_name);

        printf("Dwse id: ");
        scanf("%d",&c->students[c->counter].id);

        printf("Yparxoyn progoymenoi bathmoi? Y or N");
        scanf(" %c",&proigoymenoi_bathmoi);
        if(proigoymenoi_bathmoi == 'Y'){
            //kalv eisagwgh bathmou
            
        }
        c->counter++;
    }
}
