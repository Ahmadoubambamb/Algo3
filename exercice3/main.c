#include "employer.h"

int main(){
    TAB_EMP tab ;
    char nom[255];
    int n = 3 ,index; // pour la taille vous pouvez le modifier ou le saisir
    for(int i = 0 ; i < n ; i++){
        printf("donner le nom de l'employer %d :",i+1);
        scanf("%s",tab[i].nom);
         printf("donner le prenom de l'employer %d :",i+1);
        scanf("%s",tab[i].prenom);
         printf("donner le matricule de l'employer %d :",i+1);
        scanf("%s",tab[i].matricule);
         printf("donner l'anne de naissance de l'employer %d :",i+1);
        scanf("%d",&tab[i].anneeNaissance);
         printf("donner le salaire de l'employer %d :",i+1);
        scanf("%f",&tab[i].salaire);
    }

    printf("donnner le nom de l'employer a rechercher :");
    scanf("%s",nom);
    if((index = chercher(tab , n , nom)) != -1)
      printf("l'employer %s est trouver a la position %d\n\n",nom,index);
    else
    printf("%s n'est pas un employer de l'entreprise !!\n\n",nom);
    masseSalaire(tab , n );
    mieuxpayer(tab,n);
}