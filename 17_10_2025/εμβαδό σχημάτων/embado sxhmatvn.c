#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <stdbool.h>

#define PI 3.14159

void menu();

void embado_parallhlogramo();
void embado_kykloy();
void embado_trigonou();
double thetikes_pleures(char *input_message);
void dekadikoi_se_akeraious(double *a);
void format_print(double *a);

int main(){
   int choice;

   do{
   menu();

   scanf("%d",&choice);

   switch (choice){
    case 1:
    //καλω εμβαδο παραλληλογραμμο
    embado_parallhlogramo();
    break;
    case 2:
    //καλω εμβαδο κυκλου
    embado_kykloy();
    break;
    case 3:
    //kalv embado trigvnoy
    embado_trigonou();
    break;
    case 4:
    printf("Exodos");
   }

}while(choice != 4);
   return 0;
}

void menu(){// απλη εμφανιση του

    printf("\n");
    printf("Epilexe ena sxhma:\n");
    printf("1. Parallhlogramo\n");
    printf("2. Kyklos\n");
    printf("3. Trigvno\n");
    printf("4. Exodos\n");
    printf("---->");
}

void embado_parallhlogramo(){
    double lenght;
    double width;
    double embado;

    lenght = thetikes_pleures("Dwse to mhkos: ");
    width = thetikes_pleures("Dwse to platos: ");

    embado = width * lenght;

    if(width == lenght){
        printf("To embado toy tetragwnou: ");
        format_print(&embado);
    }else{
        printf("To embado toy parallhlogrmoy: ");
        format_print(&embado);
    }
}

void embado_kykloy(){
    double r;

    r = thetikes_pleures("Dwse thn aktina: ");

    double embado =  PI * pow(r,2.0);

        printf("To embado toy kykloy einai: ");
        format_print(&embado);
}

void embado_trigonou(){
    double base;
    double height;
    double embado;

    base = thetikes_pleures("Dwse thn bash toy trigwnou:");
    height = thetikes_pleures("Dwse to ypsos tou trigwnou: ");

    embado = (base * height)/2;

    printf("To embado toy trigvnou einai: ");
    format_print(&embado);
}

double thetikes_pleures(char *input_message){// sthn ypografh kai sthn dhlvsh thelei pointer
    double pleura;
    do{
        printf("%s", input_message);// sto print de thelei pointer(*) mono thn timh gia ta strings
        scanf("%lf", &pleura);

        if(pleura <= 0){
            printf("h pleura prepei na einai thetikh\n");
    }
    }while(pleura <= 0);

    return pleura;

}

void dekadikoi_se_akeraious(double *a){

    int akeraio_meros = floor(*a);
    double dekadiko_meros = *a - akeraio_meros;

    if(dekadiko_meros == 0.0){
        *a = (int)*a;
    }
}

void format_print(double *a){

    if (*a == (int)*a) {
        printf("%d cm^2\n", (int)*a);
    } else {
        printf("%.2lf cm^2\n", *a);
    }
}


