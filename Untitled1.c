#include <stdio.h>
#include "genlib.h"
#include "simpio.h"


int main()
{
 double gymnasticScores[NJudges]; /*Δήλωση πίνακα βαθμολογιών κριτών */
 double total, average;
 int i;
/* Διάβασμα των βαθμολογιών στον πίνακα NJudges */
 printf("Please enter a score for each judge.\n");


 /* Υπολογισμός του μέσου όρου των τιμών του πίνακα NJudges */
 average = total / NJudges;
 printf("The average score is %.2f\n", average);
 return 0;
}

