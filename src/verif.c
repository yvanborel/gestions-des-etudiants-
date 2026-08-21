#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

/*-------------------- verifier si la date est corecte--------------------------*/
void verifdate(etudiant* eleve,int i){
	while(1){
		if(eleve[i].jour<1||eleve[i].jour>31){
			printf("\n Jour incorect! Entrer un jour valide \n JOUR : ");
			scanf("%d",&eleve[i].jour);
		}
		if(eleve[i].mois<1||eleve[i].mois>12){
			printf("\n Mois incorect! Entrer un mois valide \n MOIS : ");
			scanf("%d",&eleve[i].mois);
		}
		if(eleve[i].annee<1990){
			printf("\n Annee incorect! Entrer une annee valide \n ANNEE : ");
			scanf("%d",&eleve[i].annee);
		}
		if(eleve[i].jour>=1&&eleve[i].jour<=31&&eleve[i].mois>=1&&eleve[i].mois<=12&&eleve[i].annee>=1990) break;
	}
}

/*----------------verification du sexe---------------------------------------*/
void verifsexe(etudiant* eleve,int i){
	while(1){
		scanf(" %c",&eleve[i].sexe);
		if(eleve[i].sexe!='M'&&eleve[i].sexe!='F') printf("\n Entrer invalide entrer M pour masculin ou F pour feminin\n SEXE : ");
		else break;
	}
} 
	
/*---------------verification du matricule------------------*/
void verifmatricule(etudiant* eleve,int i){
	while(1){
		scanf("%s",eleve[i].matricule);
		if(strlen(eleve[i].matricule)!=8) printf("\n ! Matricule Incoret ! Entrer un matricule avec 8 caracter.\n MATRICULE : ");
		else break;
	}
}

/*-------------verifier si le matricule est unique--------------*/
int verifunique(etudiant* eleve,int i){
	int j;
	if(i!=0){
		for(j=0;j<i;j++){
			if(strcmp(eleve[j].matricule,eleve[i].matricule)==0){
				printf("\n DESOLE Ce matricule existe deja\n MATRICULE : ");
				return -1;
			}
		}
	}
	return 0;
}

	/*--------------verifier si le matricule de recherche est corect----------------------*/
void verimatricule(char* matricule){
	while(1){
		scanf("%s",matricule);
		if(strlen(matricule)!=8) printf("\n ! Matricule Incoret ! Entrer un matricule avec 8 caracter.\n MATRICULE : ");
		else break;
	}
}	

//verifie si la matiere est unique
int verifcode(matieres* matiere,int i){
	int j;
	if(i!=0){
		for(j=0;j<i;j++){
			if(strcmp(matiere[j].code,matiere[i].code)==0){
				printf("\n DESOLE Cette matiere existe deja\n\n  ");
				return -1;
			}
		}
	}
	return 0;	
}

/*------------------------------------saisis des notes---------------------------------------*/
void verifnote(etudiant* eleve,int i,int j){
	while(1){
		if(eleve[i].note[j].notecc<0||eleve[i].note[j].notecc>20){
			printf("\n Note cc incorect! Entrer une note valide \n NOTE CC : ");
			scanf("%f",&eleve[i].note[j].notecc);
		}
		if(eleve[i].note[j].notesn<0||eleve[i].note[j].notesn>20){
			printf("\n Note cc incorect! Entrer une note valide \n NOTE SN : ");
			scanf("%f",&eleve[i].note[j].notesn);
		}
		if(eleve[i].note[j].notetpe<0||eleve[i].note[j].notetpe>20){
			printf("\n Note tpe incorect! Entrer une note valide \n NOTE TPE : ");
			scanf("%f",&eleve[i].note[j].notetpe);
		}
		if(eleve[i].note[j].notetpe>=0&&eleve[i].note[j].notetpe<=20&&eleve[i].note[j].notesn>=0&&eleve[i].note[j].notesn<=20&&eleve[i].note[j].notecc>=0&&eleve[i].note[j].notecc<=20) break;
	}
}	