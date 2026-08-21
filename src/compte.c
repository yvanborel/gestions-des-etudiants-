#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

	/*-------------verifier si le conte n'exite pas-------------------------*/
int verificationcompte(creercompte* compte,int ncompte,char* matricule){
	int i;
	for(i=0;i<ncompte;i++){
		if(strcmp(compte[i].matricule,matricule)==0){
			printf("\n Ce matricule a deja un compte \n");
			return -1;
		} 
	}
	return 0;
}

/*-------------------creation de compte--------------------------------*/
void creationdecompte(creercompte* compte,char* matricule,int ncompte){
	int c=verificationcompte(compte,ncompte,matricule);
	if(c!=-1){
		strcpy(compte[ncompte].matricule,matricule);
		printf(" NOM  : ");
		getchar();
		fgets(compte[ncompte].nom,30,stdin);
		compte[ncompte].nom[strcspn(compte[ncompte].nom,"\n")]=0;
		printf(" MOT DE PASSE ( sans espassement et <=20 ) : ");
		scanf("%s",compte[ncompte].password);
	}
}

/*-----------------------recherche de compte-----------------------------*/
int recherchecompte(creercompte* compte,int ncompte,char* matricule){
	int i;
	for(i=0;i<ncompte;i++){
		if(strcmp(compte[i].matricule,matricule)==0) return i;
	}
	return -1;
}

/*-------------modification matricule compte-----------------------------*/
void modifcompte(creercompte* compte,int ncompte,char* matricule,char* mat){
	int i=i=recherchecompte(compte,ncompte,matricule);
	if(i!=-1){
		strcpy(compte[i].matricule,mat);
	}
}
	
/*------------supression de compte l'ors de la supression d'un etudiant------------------*/
int supprimercompte(creercompte* compte,int ncompte,char* matricule){	
	int i,j;
	i=recherchecompte(compte,ncompte,matricule);
	if(i!=-1){
		for(j=i;j<ncompte-1;j++){
			compte[j]=compte[j+1];
		}	
		return 0;	
	}
	return 1;
}

/*--------------------SAUVEGARDE DES comptes ----------------------------------*/  	  
void sauvegardecompte(FILE *f,creercompte* compte,int n,int c){
	if(c==1){
		f=fopen("data/liste de compte.dat","wb");
		fwrite(compte,sizeof(creercompte),n,f);
		fclose(f);	
	}else{
		f=fopen("data/liste de compte.dat","rb");
		fread(compte,sizeof(creercompte),n,f);
		fclose(f);		
	}
}	