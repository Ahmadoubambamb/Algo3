#include "employer.h"

int chercher(TAB_EMP tab , int n , char *nom){
    int i  ;
    for(i = 0 ; i < n ; i++){
        if(strcmp(nom , tab[i].nom) == 0)
          return i;
    }
    return -1 ;
}

void masseSalaire(TAB_EMP tab, int n){
    float somme = 0.0 ;
    for(int i = 0 ; i < n ; i++)
        somme += tab[i].salaire ;
    printf("========  la masse salaire de l'entreprise est : %.2f  ============ \n\n",somme);
}
void mieuxpayer(TAB_EMP tab, int n){
    float salaireMax = tab[0].salaire ;
    int index = 0 ;
    for(int i = 1 ; i < n ; i++){
        if(salaireMax < tab[i].salaire){
            salaireMax = tab[i].salaire ;
            index = i ;
        }
    }
    printf("=========== les info de l'employer le mieux payer sont ===============\n");
    //pour que l'affichage soit bien ordonner
    char nom[] ="nom" , prenom[]="prenom" , matricule[] = "matricule" , annee[]="annee de naissance", salaire[]="salaire";
    printf("%-20s: %s\n",nom,tab[index].nom);
    printf("%-20s: %s\n",prenom,tab[index].prenom);
    printf("%-20s: %s\n",matricule,tab[index].matricule);
    printf("%-20s: %d\n",annee,tab[index].anneeNaissance);
    printf("%-20s: %.2f\n",salaire,tab[index].salaire); // 

}