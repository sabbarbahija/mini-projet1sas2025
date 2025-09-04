#include<stdio.h>
#include <stdlib.h>
float calculerMoyenne(float notes[],int n) {
    int i, somme=0;
    for (i=0;i<n;i++) {
        somme+=notes[i];
    }
    return (float)somme/n;
}
     
float trouverMax(float notes[],int n){
    int i;
    float max=notes[0];
    for(i=1;i<n;i++) {
        if (notes[i]>max) {
            max= notes[i];
        }
    }

    return max;
}
float trouverMin(float notes[],int n){
    int i;
    float min = notes[0];
    for(i=1;i<n;i++) {
        if (notes[i]<min) {
            min= notes[i];
        }
    }


    return min;
}

int compterReussites(float notes[], int n){
    int i,cmpt=0;
  for(i=0;i<n;i++) {
    if(notes[i]>=10){
        cmpt++;
    }
  }
    return cmpt;

}

int main(){
     
     float noteEtudiant[30];
     int nbrEtudiant,i;
     float moyenne ,max,min;
   printf("entrer le nombre des étudiants:");
     scanf("%d",&nbrEtudiant);

     while(nbrEtudiant>30||nbrEtudiant<=0){
        printf("ERREUR? le nombre des étudiant entre 1 et 30\n");
       printf("entrer le nombre des étudiants:");
     scanf("%d",&nbrEtudiant); 
     }
     for(i=0;i<nbrEtudiant;i++){
         printf("entrer  la note d'étudiant %d :",i+1);
          scanf("%f",&noteEtudiant[i]);
         while(noteEtudiant[i]>20||noteEtudiant[i]<0){
        printf("ERREUR? la note entre 0 et 20\n");
       printf("entrer la note d'étudiant %d :",i+1);
     scanf("%f", &noteEtudiant[i]);
         }
         }  
           printf("\n--- Liste des notes saisies ---\n");
    for (i=0; i<nbrEtudiant;i++) {
        printf("la note d'étudiant %d : %.2f\n", i + 1, noteEtudiant[i]);
        }
        
       printf("\nLa moyenne des notes étudiant:\n");
         moyenne= calculerMoyenne(noteEtudiant,nbrEtudiant);
         printf("%.2f",moyenne);
           printf("\n la note la plus élevée:\n");
           max=trouverMax(noteEtudiant,nbrEtudiant);
            printf("%.2f",max);
               printf("\n  la note la plus faible:\n");
           min=trouverMin(noteEtudiant,nbrEtudiant);
            printf("%.2f",min);
             printf("\n Le nombre d'étudiants ont réussi (note ≥ 10):\n");
             printf("%d",compterReussites(noteEtudiant,nbrEtudiant));
     return 0;
}



