#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include<stdlib.h>

/*--------------------------SUPRIMER UN ELEVE-------------------------------------------*/
void suprimer(etudiant* eleve,int n,char* matricule){
	int i=recherche(eleve,n,matricule);
	char choix[5];
	if(i!=-1){
		while(i<n-1){
			eleve[i]=eleve[i+1];
			i++;
		}
		printf("\n Supression Reussi avec Succes \n");
	}
}

/*------------------------SUPRIMER UNE MATIERE------------------------------*/
void suprimematiere(matieres* matiere,int j,int n){
	while(j<n){
		matiere[j]=matiere[j+1];
		j++;
	}
	printf("\n Matiere suprimer avec succes !\n");
}

/*----------------------------suprimer une note---------------------------*/  
void suprimenote(etudiant* eleve,int i,int j){
	eleve[i].note[j].notecc=0;
	eleve[i].note[j].notesn=0;
	eleve[i].note[j].notetpe=0;
}	
