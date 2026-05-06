#include "entreprise.h"

int main(){
    Entreprise E ; int n = 0;
    Membre_Personnel M1= {"Bamba","Mboup",'M',"Ingenieur",5,400000},
                     M2= {"Christine","Sagne",'F',"Mbindane",5,3000},
                     M3= {"Zeynab","Badiane",'F',"Secretaire",7,35000},
                     M4 = {"Anta","Sarr",'F',"Ingenieur",4,500000},
                     M5 = {"Modou","Ndiaye",'M',"Technicien",5,400000},
                     M6 = {"Khady","Thiam",'F',"Technicien",7,600000},
                     M7 = {"Fatou","Ndao",'F',"Vendeuse",8,40000},
                     M8 = {"Mouhamed","Gaye",'M',"Ingenieur",5,30000};
    Membre_Personnel* M ; char nom[] = "Sarr" ;
    recruter_membre(E , &n , M1);
    recruter_membre(E , &n , M2);
    recruter_membre(E , &n , M3);
    recruter_membre(E , &n , M4);
    recruter_membre(E , &n , M5);
    M = renvoi_membre(E,n,nom);
    afficher_membres(E,n);
    printf("\n%s %s est %s et gagne %d FCFA\n\n",M->prenom,M->nom,M->metier,M->salaire);
    int nbr_membres = 0 ;
    Membre_Personnel* M_sexe_metier = membres_sexe_metier(E,n,&nbr_membres,'F',"Ingenieur");
    printf("\nListe des femmes ingenieur de l'entreprise :\n");
    afficher_membres(M_sexe_metier,nbr_membres);

    printf("======= Ordre alphabetique ========\n");
    afficher_order_alph(E,n);
    afficher_membre_sup(E,n,300000);
    
    printf("Masse salariale de l'entreprise : %d FCFA\n",massesalaire(E,n));
    
    free(M_sexe_metier);
}