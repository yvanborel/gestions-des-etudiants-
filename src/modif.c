#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include<stdlib.h>

/*----------------------------MODIFIER UN ELEVE-----------------------------------*/
void modifie(etudiant* eleve,int n,char* matricule){
	int i=recherche(eleve,n,matricule);
	if(i!=-1){
		printf("\n Etudiant a modifier ");
		afficher(eleve,i,1);
		printf("\n\n Veiller entrer les nouvelles valeur de chaque champ\n");
		printf(" MATRICULE : ");
		scanf("%s",eleve[i].matricule);
		printf(" NOM : ");
		getchar();
		fgets(eleve[i].nom,100,stdin);
		eleve[i].nom[strcspn(eleve[i].nom,"\n")]=0;
		printf(" PRENOM : ");
		fgets(eleve[i].prenom,100,stdin);
		eleve[i].prenom[strcspn(eleve[i].prenom,"\n")]=0;
		printf(" date de de naissance: Jour,Mois,Anne : ");
		scanf("%d %d %d",&eleve[i].jour,&eleve[i].mois,&eleve[i].annee);
		printf(" SEXE : ");
		verifsexe(eleve,i);
	}
}

/*---------------------MODIFIER UNE MATIERE------------------------------*/
int modifmatiere(matieres* matiere,int i){
	printf(" NOM MATIERE : ");
	getchar();
	fgets(matiere[i].nom,100,stdin);
	printf(" CODE MATIERE : ");
	scanf("%s",matiere[i].code);
	printf(" NBRE DE CREDIT : ");
	scanf("%d",&matiere[i].credit);	
}

/*-------------------------modifier une note-----------------------------*/  
void modifnote(etudiant* eleve,int i,int j){
	printf(" NOM       : %s\n",eleve[i].nom);    
	printf(" PRENOM    : %s\n",eleve[i].prenom);
	printf(" MATRICULE : %s\n",eleve[i].matricule);  
	printf(" CODE MATIERE  : %s\n",eleve[i].note[j].code);
	printf(" NOTE CC  : ");
	scanf("%f",&eleve[i].note[j].notecc);
	printf(" NOTE SN  : ");
	scanf("%f",&eleve[i].note[j].notesn);
	printf(" NOTE TPE : ");
	scanf("%f",&eleve[i].note[j].notetpe);          
}