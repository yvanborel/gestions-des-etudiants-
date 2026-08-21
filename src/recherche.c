#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

/*-----------------------RECHERCHER UN ELEVE-------------------------------------*/
int recherche(etudiant* eleve,int n,char* matricule){
	int i;
	for(i=0;i<n;i++){
		if(strcmp(eleve[i].matricule,matricule)==0){
			return i;
		}
	}
	return -1; 
}

/*----------------------------------RECHERCHER UNE MATIERE-----------------------------------------*/
int rechmatiere(matieres* matiere,int nmatiere,char* code){
	int i;
	for(i=0;i<nmatiere;i++){
		if(strcmp(matiere[i].code,code)==0){
			return i;
		}
	}
	printf("\n Nous n'avons pas pus retrouver cette matiere !\n");
	return -1;
}