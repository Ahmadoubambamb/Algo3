#include "ensemble.h"

int main(){
    int *E , n ,elm;
    E = creation_ensemble(&n);
    for(int i = 0 ; i <= 6 ; i++)
    {  printf("donner un entier :");
        scanf("%d",&elm);
        int inf = ajouter_element(&E,&n,elm);
        if(inf)
            printf("l'element %d est ajouter avec succes!! \n\n",elm);
        else
            printf("l'element %d est dans l'ensemble E !!\n\n",elm);
    }
    printf("E = ");
    afficher(E,n);
    int elem = 4 ;
   if(supprimer_element(&E , &n , elem) != -1){
       printf("\n%d supprimer avec success !! \n",elem);
   }
   else{
    printf("\n%d n'est pas dans l'ensemble !! \n",elem);
  }
   printf("E = ");
   afficher(E,n);
   // creons un nouveau ensemble
   int *E1 , n1 ;
   E1 = creation_ensemble(&n1);
   ajouter_element(&E1, &n1, 1);
   ajouter_element(&E1, &n1, 4);
   ajouter_element(&E1, &n1, 2);
    printf("\nE1 = ");
    afficher(E1 , n1);
   // intersection
   int *I = NULL , ni ;
   I = intersection(E, n, E1, n1, &ni);
   printf("\n====== L'intersection de E et E1 ========\n");
   if(I == NULL){
   printf("I = { vide }\n");
  }
  else{
    printf("I = ");
    afficher(I,ni);
   }
  // reunion
  int *U = NULL , nu;
  U = unions(E,n,E1,n1,&nu);
   printf("\n====== L'Union de E et E1 ========\n");
   afficher(U,nu);
   destructeur(E);
   destructeur(E1);
   destructeur(I);
   destructeur(U);
  return  0;

}
