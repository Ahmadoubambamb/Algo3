#ifndef ENTREPRISE_H_INCLUDED
#define ENTREPRISE_H_INCLUDED
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 100
typedef struct { 
 char prenom[255]; 
 char nom[255];
 char sexe ;
 char metier[255];
 int anneeExp ;
 int salaire ; //salaire au senegal est toujour un entier
} Membre_Personnel;

typedef  Membre_Personnel Entreprise[N];

void recruter_membre(Entreprise , int* , Membre_Personnel);
Membre_Personnel* renvoi_membre(Entreprise , int , char*);
void afficher_membres(Entreprise , int );
void afficher_membre_sup(Entreprise , int , int);
void afficher_order_alph(Entreprise , int ); //sans trier le tabeau
Membre_Personnel* membres_sexe_metier(Entreprise , int,int* , char , const char*);
int massesalaire(Entreprise , int );




#endif