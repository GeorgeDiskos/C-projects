#ifndef CLASSROOM_H
#define CLASSROOM_H



#include "Student.h"


#define MAX_SUBJECTS 10
#define MAX_STUDENTS 100

typedef struct {
    char name[30];
    char subjects[MAX_SUBJECTS][30];
    int subject_count;
    student *members[MAX_STUDENTS];
    int count;
} classroom;

void Orismos_Mathimaton(classroom *c);
void Prosthiki_Se_Taxi(classroom *c, student *s);
void Afairesi_Apo_Taxi(classroom *c, int student_id);
void Katharismos_Taxis(classroom *c);
void Emfanisi_Olon_Ton_Mathiton(classroom *c);
void Taxinomisi_Mathiton(classroom *c);
void Kaluteros_Mathitis(classroom *c);

#endif

