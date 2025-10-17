#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PI 3.14159

void menu();

void embado_parallhlogramo();
void embado_kykloy();
void embado_trigonou();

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

void menu(){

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

    printf("Dwse mhkow se cm: ");
    scanf("%lf", &lenght);

    printf("Dwse platos se cm: ");
    scanf("%lf",&width);

    if(width == lenght){
        printf("To embado toy tetragwnou: %.2lf cm^2\n", width * lenght);
    }else{
        printf("To embado toy parallhlogrmoy: %.2lf cm^2\n", width * lenght);
    }
}

void embado_kykloy(){
    double r;


    printf("Dwse thn aktina toy kykloy se cm: ");
    scanf("%lf", &r);

    double embado =  PI * pow(r,2.0);
    printf("To embado toy kykloy einai: %.2lf cm^2\n",embado);
}

void embado_trigonou(){
    double base;
    double height;

    printf("Dwse to ypsos se cm: ");
    scanf("%lf", &height);

    printf("Dwse th bash se cm: ");
    scanf("%lf", &base);

    printf("To embado toy trigvnou einai: %.2lf", (base * height)/2);
}
