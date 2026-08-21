#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

/*-----------------classer les eleves par ordre alphabetique--------------------------------*/
void classer(etudiant* eleve,int n){
	int i,j;
	etudiant nom;
	for(i=0;i<n-1;i++){
		for(j=i+1;j<n;j++){
			if(strcmp(eleve[i].nom,eleve[j].nom)>0){
				nom=eleve[i];
				eleve[i]=eleve[j];
				eleve[j]=nom;
			}
		}
	}
}

/*-----------copier le code de chaque matiere dans le code de notes---------*/								
void copiecode(etudiant* eleve,matieres* matiere,int nmatiere,int netud){
	int i,j;
	for(i=0;i<netud;i++){
		for(j=0;j<nmatiere;j++){
			strcpy(eleve[i].note[j].code,matiere[j].code);
		}
	}
}	

/*-------------------------------------calcul moyenne-------------------------------------*/  
void calculmoyenne(etudiant *eleve,int netud,int j){
	int i;
	for(i=0;i<netud;i++){		
		eleve[i].moyenne[j] = (0.7*eleve[i].note[j].notesn)+(0.2*eleve[i].note[j].notecc)+(0.1*eleve[i].note[j].notetpe );
		if(eleve[i].moyenne[j]<10) strcpy(eleve[i].decision[j],"NVA");
		else strcpy(eleve[i].decision[j],"VA");
	}
}

	/*------------------notes>= a une valeur-------------------------*/  
void triemoy(etudiant *eleve,int netud,float moy,int j,int c){
	int i=0,s=0;
	calculmoyenne(eleve,netud,j);
	while(i<netud){
		if(c==1){
			if(eleve[i].moyenne[j]>=moy){
				printf("\n %d  %-8s \t %-20s \t %-20s \t  %.2f  %.2f  %.2f  %.2f\n",i+1,eleve[i].matricule,eleve[i].nom,eleve[i].prenom,eleve[i].note[j].notecc,eleve[i].note[j].notesn,eleve[i].note[j].notetpe,eleve[i].moyenne[j]);
				s++;
			}
		}else{
			if(eleve[i].moyenne[j]<moy){
				printf("\n %d  %-8s \t %-20s \t %-20s \t  %.2f  %.2f  %.2f  %.2f\n",i+1,eleve[i].matricule,eleve[i].nom,eleve[i].prenom,eleve[i].note[j].notecc,eleve[i].note[j].notesn,eleve[i].note[j].notetpe,eleve[i].moyenne[j]);
				s++;
			}
		}
		i++;
	}
	if(s==0) printf("\n Aucun eleve ayant une note dans ce critere \n");
}

/*---------------afficher par odre de merite ---------------------*/  
void odremeriter(etudiant *eleve,int netud,int j,matieres* matiere){
	int i,k;
	calculmoyenne(eleve,netud,j);
	etudiant pivot;
	for(i=0;i<netud-1;i++){
		for(k=i+1;k<netud;k++){
			if(eleve[i].moyenne[j]<eleve[k].moyenne[j]){
				pivot=eleve[k];
				eleve[i]=eleve[k];
				eleve[k]=pivot;
			}
		}
	}
	afichermoy(eleve,netud,j,0,0,matiere);
}	