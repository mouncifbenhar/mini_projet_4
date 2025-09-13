#include <stdio.h>
#include <string.h>

#define m_e 200
#define m_c 500

struct cours {
     char code[10];
     char nom[30];
     int credits;
     int note;
};
struct etude {
    char id[50]; 
    char nom[50];
    char prenom[50];
    int age;
    int moyenne;
};

struct cours  c_total[m_c];
int c = 0;

struct etude  e_total[m_e];
int b = 0;

void addetud(){
    
    if(c >= m_e){
        printf("La liste des etudiants est pleine !\n");
    }
    getchar();
    

    printf("Entrer le ID de l'etudiant : ");
    fgets(e_total[c].id,sizeof(e_total[c].id),stdin);
    e_total[c].id[strcspn(e_total[c].id,"\n")] = '\0';


    printf("Entrer le nom de l'etudiant : ");
    fgets(e_total[c].nom,sizeof(e_total[c].nom),stdin);
    e_total[c].nom[strcspn(e_total[c].nom,"\n")] = '\0';
    
    printf("Entrer le prenom de l'etudiant : ");
    fgets(e_total[c].prenom,sizeof(e_total[c].prenom),stdin);
    e_total[c].prenom[strcspn(e_total[c].prenom,"\n")] = '\0';

    printf("Entrer l'age : ");
    scanf("%d",&e_total[c].age);

    printf("Entrer la moyenne : ");
    scanf("%d",&e_total[c].moyenne);

    c++;
    printf("Etudiant ajoute avec succes !\n");

}
void addcours(){

    if(b >= m_c){                                       

       printf("La liste des courc est pleine !\n");

    }
    getchar();

    printf("Entrer le code de cours : ");
    fgets(c_total[b].code,sizeof(c_total[b].code),stdin);
    c_total[b].code[strcspn(c_total[b].code,"\n")] = '\0';
    
    printf("Entrer le nom de cours : ");
    fgets(c_total[b].nom,sizeof(c_total[b].code),stdin);
    c_total[b].code[strcspn(c_total[b].code,"\n")] = '\0';

    printf("Entrer le note: ");
    scanf("%d",&c_total[b].note);

    printf("Entrez le nombre de crédits du cours : ");
    scanf("%d",&c_total[b].credits);

    b++;

    printf("cours ajoute avec succes !\n");

}

void showetud(){

    if( c == 0 ){
       printf("historique vide");
       return;
    }
    getchar();
    printf("Liste des Etudiants \n");
    for(int i = 0 ; i < c ; i++){
            
        printf("Etudiants: %d\n",i + 1);
        printf("\n=================================\n");
        printf("--id: %s\n--nome: %s\n--prenome: %s\n--age: %d\n--moyenne: %d\n",
        e_total[i].id,e_total[i].nom,e_total[i].prenom, e_total[i].age, 
        e_total[i].moyenne);
        printf("\n=================================\n");
    }
}

void showcours(){

     if( b == 0){
        printf("historique vide");
        return;
     }
     printf("Liste des cours \n");
     for( int i = 0 ; i < b ; i++){
        printf("cours: %d",i);
        printf("\n=================================\n");
        printf("--code: %s\n--nome: %s\n--credits: %d\n--not: %d\n",c_total[i].code,
              c_total[i].nom,c_total[i].credits,c_total[i].note); 
        printf("\n=================================\n");
    }


};

int main(){
    
int choix;
do{
    printf("\n===== MENU =====\n");
    printf("1. Ajouter un etudiant\n");
    printf("2. Afficher la liste des etudiants\n");
    printf("3. Ajouter un cours\n");
    printf("4. Afficher la liste des courc\n");        
    printf("0. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
            case 1:addetud   (); break;
            case 2:showetud  (); break;
            case 3:addcours  (); break;
            case 4:showcours (); break; 
            case 0:
                printf("Fin du programme.\n");
                break;
            default:
                printf("Choix invalide.\n");
                    }
}while(choix != 0);


    return 0;
}




















































































