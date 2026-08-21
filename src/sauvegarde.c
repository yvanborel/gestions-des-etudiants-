#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

/*--------------------SAUVEGARDE DU NOMBRE DE NOTE&MATIERE -----------------------*/  	  
int sauvegadenbre(FILE *f,int n,int c){
	int x;
	if(c==1) f=fopen("data/nmbre d'etudiant.dat","rb");
	else f=fopen("data/nmbre de matiere.dat","rb");
	fread(&x,sizeof(x),1,f);
	fclose(f);
	if(c==1) f=fopen("data/nmbre d'etudiant.dat","wb");
	else f=fopen("data/nmbre de matiere.dat","wb");
	x +=n;	
	fwrite(&x,sizeof(x),1,f);
	fclose(f);
	return x;	
}

	/*---------------------SAUVEGARDE DU NOMBRE DE compte -------------------*/  	  
int sauvegadenb(FILE *f,int n){
	int x;
	f=fopen("data/nmbre de compte.dat","rb");
	fread(&x,sizeof(x),1,f);
	fclose(f);
	f=fopen("data/nmbre de compte.dat","wb");
	x +=n;	
	fwrite(&x,sizeof(x),1,f);
	fclose(f);
	return x;	
}


	/*------------------------SAUVEGARDE DES ETUDIANTS ---------------------------*/  	  
void sauvegardeetudiant(FILE *f,etudiant* eleve,int n,int c){
	if(c==1){
		f=fopen("data/liste d'etudiant.dat","wb");
		fwrite(eleve,sizeof(etudiant),n,f);
	}else{
		f=fopen("data/liste d'etudiant.dat","rb");
		fread(eleve,sizeof(etudiant),n,f);
	}
	fclose(f);
}

	/*------------------------SAUVEGARDE DES MATIERES ------------------------*/  	  
void sauvegardematiere(FILE *f,matieres* matiere,int n,int c){
	if(c==1){
		f=fopen("data/liste de matiere.dat","wb");
		fwrite(matiere,sizeof(matieres),n,f);
		fclose(f);	
	}else{
		f=fopen("data/liste de matiere.dat","rb");
		fread(matiere,sizeof(matieres),n,f);
		fclose(f);		
	}
}	