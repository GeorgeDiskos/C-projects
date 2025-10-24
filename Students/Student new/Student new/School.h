#ifndef SCHOOL_H
#define SCHOOL_H

#include "student.h"
#include "classroom.h"

void Eggrafi_Sto_Sxoleio(student all_students[], int *total);
void Diagrafi_Apo_Sxoleio(student all_students[], int *total, int id);
student* Find_Student_By_ID(student all_students[], int total, int id);
int Elegxos_Gia_Diplo_ID(student all_students[], int total, int id);
void Afairesi_Apo_Oles_Taxeis(classroom *classes[], int num_classes, int id);
void Eksagogi_Olon_Ton_Mathiton(student all_students[], int total);

#endif
