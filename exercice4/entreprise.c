#include "entreprise.h"

void recruter_membre(Entreprise E , int *n, Membre_Personnel M){
    if(*n < N ){
        E[*n].anneeExp = M.anneeExp ;
        strcpy(E[*n].metier,M.metier);
        strcpy(E[*n].nom,M.nom);
        strcpy(E[*n].prenom,M.prenom);
        E[*n].salaire=M.salaire;
        E[*n].sexe=M.sexe;
        (*n)++;
    }
    else
    printf("entreprise plain !!");
}

Membre_Personnel* renvoi_membre(Entreprise E , int n , char*nom){
    Membre_Personnel* M = NULL;
    for(int i = 0 ; i < n ; i++){
        if(strcmp(E[i].nom, nom) == 0 ){
            M = &E[i] ;
            break;
        }
    }
    return M;
}
void afficher_membres(Entreprise E , int n){
    printf("Liste des membre de l'entreprise \n");
    for(int i = 0 ; i < n ; i++){
       printf("%-10s %-15s|   %c   |    %-15s|%d ans|%d FCFA\n",E[i].prenom,E[i].nom,E[i].sexe,E[i].metier,E[i].anneeExp,E[i].salaire) ;
    }
}

void afficher_membre_sup(Entreprise E , int n , int salaire){
    int exite = 0 ;
    printf("Liste des membre de l'entreprise qui gagne plus que %d FCFA \n",salaire);
    for(int i = 0 ; i < n ; i++){
       if(E[i].salaire > salaire)
       { exite = 1 ;
        printf("%-10s %-15s|   %c   |    %-15s|%d ans|%d FCFA\n",E[i].prenom,E[i].nom,E[i].sexe,E[i].metier,E[i].anneeExp,E[i].salaire) ;}
    }
    if(!exite){
        printf("Aucun membre ne gagne plus que %d FCFA\n",salaire);
    }
}

//sans trier le tableau
void afficher_order_alph(Entreprise E , int n ){
    printf("Liste des membre de l'entreprise par ordre alphabetique \n");
    //copie 
    Membre_Personnel E1[N];
    for(int i = 0 ; i < n ; i++)
        E1[i] = E[i];
    int taille = n ;
    while(taille > 0){
     Membre_Personnel* M = &E1[0];
     int indice = 0 ;
     for(int i = 1 ; i < taille ; i++){
        if(strcmp(M->nom , E1[i].nom) > 0){
         M = &E1[i];
         indice = i ;
        }
     }
    printf("%-10s %-15s|   %c   |    %-15s|%d ans|%d FCFA\n",M->prenom,M->nom,M->sexe,M->metier,M->anneeExp,M->salaire) ;
  
    for (int i = indice; i < taille-1; i++)
      E1[i] = E1[i+1];
    taille-- ;
}

}

Membre_Personnel* membres_sexe_metier(Entreprise E , int n , int* nb_membres , char sexe ,const char* metier){
    Membre_Personnel* M = (Membre_Personnel*)malloc(sizeof(Membre_Personnel)*N) ;
    int j = 0 ;
    for(int i = 0 ; i < n ; i++){
        if(E[i].sexe == sexe && strcmp(E[i].metier, metier) == 0){
            M[j].anneeExp = E[i].anneeExp ;
            strcpy(M[j].metier,E[i].metier);
            strcpy(M[j].nom,E[i].nom);
            strcpy(M[j].prenom,E[i].prenom);
            M[j].salaire=E[i].salaire;
            M[j].sexe=E[i].sexe;
            j++;
        }
    }
    *nb_membres = j ;
    return M ;
}

int massesalaire(Entreprise E , int n){
    int somme = 0 ;
    for(int i = 0 ; i < n ; i++)
     somme += E[i].salaire ;
    return somme ;
}