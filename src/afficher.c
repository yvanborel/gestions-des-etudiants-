#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include<stdlib.h>

/*--------------------AFFICHER UN ETUDIANT----------------------------*/
void afficher(etudiant* eleve,int i,int c){
	if(c==1){
		printf("\n MATRICULE : %s",eleve[i].matricule);
		printf("\n NOM       : %s",eleve[i].nom);
		printf("\n PRENOM    : %s",eleve[i].prenom);
		printf("\n DateNaiss : %d/%d/%d",eleve[i].jour,eleve[i].mois,eleve[i].annee);
		printf("\n SEXE      : %c",eleve[i].sexe);
	}else{	
		printf(" %-8s\t %-15s %-15s\t %02d/%02d/%4d\t %c\n",eleve[i].matricule,eleve[i].nom,eleve[i].prenom,eleve[i].jour,eleve[i].mois,eleve[i].annee,eleve[i].sexe);
	}
}

/*----------------------------------liste des matiere-----------------------------------------*/
void listematiere(matieres* matiere,int i,int c){
	if(c==1){
		printf("\n NOM MATIERE    : %s",matiere[i].nom);
		printf("\n CODE MATIERE   : %s",matiere[i].code);
		printf("\n NBRE DE CREDIT : %d\n",matiere[i].credit);
	}else printf(" %d  %-30s\t %-7s\t %d \n",i+1,matiere[i].nom,matiere[i].code,matiere[i].credit);
}	

/*------------------------liste de notes------------------*/
void listenote(etudiant* eleve,int i,int j,int c){
	if(c!=1){
		printf("\n %d  %-8s \t %-20s \t %-20s \t  %.2f  %.2f  %.2f  \n",i+1,eleve[i].matricule,eleve[i].nom,eleve[i].prenom,eleve[i].note[j].notecc,eleve[i].note[j].notesn,eleve[i].note[j].notetpe);
	}else{
		printf(" NOM       : %s\n",eleve[i].nom);    
		printf(" PRENOM    : %s\n",eleve[i].prenom);
		printf(" MATRICULE : %s\n",eleve[i].matricule);  
		printf(" CODE MATIERE  : %s\n",eleve[i].note[j].code);
		printf(" NOTE CC  : %.2f\n",eleve[i].note[j].notecc);
		printf(" NOTE SN  : %.2f\n",eleve[i].note[j].notesn);
		printf(" NOTE TPE : %.2f\n",eleve[i].note[j].notetpe);          
	}
}

/*-----------------afficher note + moy  ------------------------*/  
void afichermoy(etudiant* eleve,int netud,int j,int i,int c,matieres* matiere){
	int k;
	calculmoyenne(eleve,netud,j);
	if(c!=1){
		printf("\n N  MATRICULE\t NOM\t\t PRENOM\t\t\t CC\t SN\t TPE\t MOY\20\t DECISION \n");
		for(k=0;k<netud;k++){
			printf(" %d  %-8s\t %-15s %-15s\t %.2f\t %.2f\t %.2f\t %.2f\t %s\n",k+1,eleve[k].matricule,eleve[k].nom,eleve[k].prenom,eleve[k].note[j].notecc,eleve[k].note[j].notesn,eleve[k].note[j].notetpe,eleve[k].moyenne[j],eleve[k].decision[j]);
		}
	}else{
		printf("\n");
		printf(" NOM       : %s\n",eleve[i].nom);    
		printf(" PRENOM    : %s\n",eleve[i].prenom);
		printf(" MATRICULE : %s\n",eleve[i].matricule);  
		printf(" CODE MATIERE  : %s\n",matiere[j].code);
		printf(" NOTE CC  : %.2f\n",eleve[i].note[j].notecc);
		printf(" NOTE SN  : %.2f\n",eleve[i].note[j].notesn);
		printf(" NOTE TPE : %.2f\n",eleve[i].note[j].notetpe);  
		printf(" MOYENNE  : %.2f\n",eleve[i].moyenne[j]);
		printf(" DECISION : %s \n",eleve[i].decision[j]); 
		printf("\n");      
	}
}	