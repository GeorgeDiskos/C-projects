#ifndef STUDENT_H
#define STUDENT_H



#include "Classroom.h"




#define MAX_CLASSES 12
#define MAX_SUBJECTS 10

typedef struct {
    char name[30];
    int id;
    float grades[MAX_CLASSES][MAX_SUBJECTS];
    float averages[MAX_CLASSES];
    int current_class_index;
} student;

void Eisagwgh_Bathmwn(student *s, classroom *c);
int Einai_Proaximos(student *s);
void Proagogi(student *s);
void Provoli_Stoixeiwn_Mathiti(student *s, classroom *c);
void Enimerwsi_Stoixeiwn(student *s);
void Katharismos_Bathmwn(student *s);

#endif
