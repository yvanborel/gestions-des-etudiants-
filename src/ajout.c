#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include<stdlib.h>

/*-----------------------------------AJOUTER UN ELEVE-----------------------------------------*/
void ajout(etudiant* eleve,int a,int n){
	int b=0,c,i;
	for(i=a;i<a+n;i++){
		printf("\n\n eleve %d\n",b+1);
		printf(" MATRICULE : ");
		do{
			verifmatricule(eleve,i);
			c=verifunique(eleve,i);
		}while(c==-1);
		printf(" NOM : ");
		getchar();
		fgets(eleve[i].nom,100,stdin);
		eleve[i].nom[strcspn(eleve[i].nom,"\n")]=0;
		printf(" PRENOM : ");
		fgets(eleve[i].prenom,100,stdin);
		eleve[i].prenom[strcspn(eleve[i].prenom,"\n")]=0;
		printf(" date de de naissance: Jour,Mois,Anne : ");
		scanf("%d %d %d",&eleve[i].jour,&eleve[i].mois,&eleve[i].annee);
		verifdate(eleve,i);
		printf(" SEXE : ");
		verifsexe(eleve,i);
		b++;	  
	}
}

/*-----------------------------------AJOUTER UN ELEVE-----------------------------------------*/
void ajoutmatiere(matieres* matiere,int n,int  a){
	int i,b=1,c;
	for(i=a;i<a+n;i++){
		while(1){
			printf("\n MATIERE %d : \n",b);
			printf(" NOM MATIERE : ");
			getchar();
			fgets(matiere[i].nom,100,stdin);
			matiere[i].nom[strcspn(matiere[i].nom,"\n")]=0;
			printf(" CODE MATIERE : ");
			scanf("%s",matiere[i].code);
			c=verifcode(matiere,i);
			if(c==0){
				printf(" NBRE DE CREDIT : ");
				scanf("%d",&matiere[i].credit);
				break;
			}
		}
		b++;
	}
}

// saisis des notes 
void saisisnote(etudiant* eleve,int netud,int j){
	int i;
	for(i=0;i<netud;i++){
		printf("\n %d  %-8s \t %-15s \t %-15s ",i+1,eleve[i].matricule,eleve[i].nom,eleve[i].prenom);
		scanf("%f %f %f",&eleve[i].note[j].notecc,&eleve[i].note[j].notesn,&eleve[i].note[j].notetpe);
		verifnote(eleve,i,j);
		printf("--------------------------------------------------------------------");
	}	
}

