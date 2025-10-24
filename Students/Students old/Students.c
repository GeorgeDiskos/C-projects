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


int main(){
    int choice;
    classroom c1 = {.counter = 0};// einai apla gia archlopoihsh anti na exv classroom c1 kai meta c1.counter = 0 einai san to int i = 0;

    do{
        menu();
        do{
            scanf("%d",&choice);
            if(choice < 1 || choice > 8){
                printf("Choice must be between 1 to 8\n");
            }
        }while (choice <1 || choice > 8);// elegxos epiloghw na einai mesa sta oria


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

            break;
            case 9:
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
    printf("2 - Eisagwgh Bathmwn se Mauhth\n");
    printf("3 - Emfanish Stoixeiwn Mathhth\n");
    printf("4 - Ypologismos Mesou Orou Mathith\n");
    printf("5 - Eggrafh mathith se taxi\n")
    printf("6 - Mesos oros taxis\n");
    printf("7 - Tajinomish mathitwn me meso oro\n");
    printf("8 - Kaluteros mathiths\n");
  //printf("Exagwgh se arxeio\n"); isws to prosthesw argotera
    printf("9 - Exodos");
    printf("------>");
}

void Eisagwgh_Mathiti(classroom *c){
    char temp_name[MAX_NAME_LENGTH];
    int temp_id;


    if(c -> counter >= MAX_STUDENTS){ // to a->field = value einai to idio me to (*a).field = value
        printf("H taxi einai gemath\n");
    }else{
        printf("Dwse to onoma toy mauhth: ");// δινουμε ονομα
        scanf("%s",temp_name);
        strcpy(c->students[c->counter].name,temp_name);

        printf("Dwse id: ");
        scanf("%d",&c->students[c->counter].id);
        c->counter++;

        printf("O neos mathitis prosteuhke me epituxeia.\n");
        printf("----------------------------------------------\n");
    }
}
