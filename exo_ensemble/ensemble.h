#ifndef ENSEMBLE_H_INCLUDED
#define ENSEMBLE_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>

int *creation_ensemble(int *);
void afficher(int * , int );
int supprimer_element(int ** , int * , int);
int ajouter_element(int ** , int * , int );
int* intersection(int * , int , int * , int, int*);
int *unions(int * , int , int * , int, int*);
void destructeur(int *);


#endif
