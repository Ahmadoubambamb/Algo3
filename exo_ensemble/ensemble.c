#include "ensemble.h"

int *creation_ensemble(int *n){
    *n = 0 ;
    int *E = NULL;
    return E;
}

void destructeur(int *E){
  if(E != NULL)
   { free(E);
   }
}
void afficher(int *E , int n){
    printf("{");
    for(int i = 0 ; i < n - 1 ; i++){
        printf("%d , ",*(E + i));
    }
    printf("%d}",*(E+ n-1));
}

int ajouter_element(int **E , int *n , int elm){
    if(*E != NULL){
      for(int i = 0 ; i < *n ; i++){
        if(*(*E+i) == elm)
            return 0 ;
      }
    }
    *E = (int *)realloc(*E , (*n + 1)*sizeof(int));
    if(*E == NULL){
        printf("espace memoire insuffisante !!");
        exit(-1);
    }
    *(*E + *n) = elm ;
    (*n)++ ;
    return 1 ;
}

int supprimer_element(int **E , int *n , int x){
  int index = -1;
  for(int i = 0; i < *n ; i++){
   if(*(*E + i)==x){
     index = i ;
     break;
   }
  }
   if(index != -1){
    for(int i = index ; i < *n - 1 ; i++)
      *(*E + i) = *(*E + i+1);
    *E = (int *)realloc(*E , (*n - 1)*sizeof(int));
    (*n)--;
    }
    return index;

}

int* intersection(int *E, int n, int *E1, int n1, int *ni){
  int * I = NULL;
  *ni = 0 ;
  for(int i = 0 ; i < n ; i++){
    for(int j = 0 ; j < n1 ; j++){
      if(*(E+i) == *(E1+j)){
       I = (int *)realloc(I , (*ni + 1)*sizeof(int));
       *(I + *ni) = *(E + i);
       (*ni)++ ;
       break ;
    }
   }
 }
 return I ;

}

int *unions(int *E , int n, int *E1 , int n1 , int *nu){
  int *U = NULL ;
  for(int i = 0 ; i < n ; i++){
    ajouter_element(&U,nu,*(E + i));
  }
  for(int i = 0 ; i < n1 ; i++){
    ajouter_element(&U,nu,*(E1 + i));
  }
  return U ;
}



