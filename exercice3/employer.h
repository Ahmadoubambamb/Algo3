#ifndef EMPLOYER_H_INCLUDED
#define EMPLOYER_H_INCLUDED
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#define N 100
typedef struct{
    char nom[255];
    char prenom[255];
    char matricule[255];
    int anneeNaissance ;
    float salaire ;
} EMPL ;

typedef EMPL TAB_EMP[N] ;

int chercher(TAB_EMP , int, char*);
void masseSalaire(TAB_EMP , int );
void mieuxpayer(TAB_EMP , int);

#endif