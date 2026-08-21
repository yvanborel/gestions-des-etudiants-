#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include<stdlib.h>

int main(){
    int choix,i,j,v,n,netud=0,nmatiere=0,nnote=0,ncompte=0;
	etudiant eleve[100];
	matieres matiere[10];
	creercompte compte[100];
	char matricule[10],code[9],passe[20],mat[9];
	FILE *f=NULL;
	netud=sauvegadenbre(f,0,1);
	nmatiere=sauvegadenbre(f,0,0);
	ncompte=sauvegadenb(f,0);
	sauvegardeetudiant(f,eleve,netud,0);
	sauvegardematiere(f,matiere,nmatiere,0);
	sauvegardecompte(f,compte,ncompte,0);
	while(1){
		int c=premiermenue();
		if(c==3){
			printf("\n\n\t\t\t NOUS VOUS REMERCIONS !!\n\n");
			return 0;
		}
		if(c==1){// creation de compte		
			system("cls");
			printf("\n\t\t\t CREATION DE COMPTE ETUDIANT \n");
			printf("\n Entrer votre matricule\n MATRICULE : ");
			scanf("%s",matricule);
			if((v=recherche(eleve,netud,matricule))!=-1){
				creationdecompte(compte,matricule,ncompte);
				ncompte=sauvegadenb(f,1);
				sauvegardecompte(f,compte,ncompte,1);
			}else printf("\n Vous n'etes pas encore inscrit! Veuillez contacter l'administration\n");
			getchar();
			getchar();
			system("cls");
		}else{// connexion
			system("cls");
			c=connexion();
			if(c<1||c>3){
				printf("\n\n\t\t\t NOUS VOUS REMERCIONS !!\n\n");
				return 0;
			}
			if(c==1){//conexion etudiant
				printf("\n\t CONNEXION ETUDIANT \n\n:");
				connexionetudiant(matiere,compte,ncompte,eleve,netud,nmatiere);
			}
			if(c==2){//connexion enseignant
				printf("\n\t CONNEXION ENSEIGNANT:");
				connexionenseignant(matiere,eleve,netud,nmatiere);
			}
			if(c==3){//connexion administrateur
				printf("\n\t CONNEXION ADMINISTRATEUR:\n\n");
				char nom[50];
				printf("\n Entrer votre nom : ");
				getchar();
				fgets(nom,50,stdin);
				nom[strcspn(nom,"\n")]=0;
				system("cls");
				printf("\n\t\t\t BIENVENUE ADMINISTRATEUR %s\n",nom);
				
				while(1){
					printf("\n\t\t MENUE PRINCIPALE \n");
					printf("\n\t\t\t DIFFEERENTES GESTION : \n\n\t\t 1. GESTIONS DES ETUDIANTS\n\t\t 2. GESTIONS DES MATIERES\n\t\t 3. DECONEXION\n");
					printf("\n Quel est votre choix: ");
					while(1){
						scanf("%d",&choix);	
						if(choix<1||choix>3) printf("  Choix invalide! veiller faire un choix coret. ");
						else break;
					}
					//choix 1 gestion des etudiants
					if(choix==3) break;
					if(choix==1){
						system("cls");
						while(1){
							int choix1,temp;
							printf("\n\n \t BIENVENUE DANS LA GESTION DES ETUDIANTS  \n\n");				
							printf("\n \n Actions disponible \n\t 1: AJOUTER UN ETUDIANT\n\t 2: AFFICHER LA LISTE DES ETUDIANTS\n\t 3: RECHERCHER UN ETUDIANT\n\t 4: MODIFIER LES INFORMATION D'UN ETUDIANT\n\t 5: SUPRIMER UN ETUDIANT\n");
							printf(" \n Quelle est votre choix ? ");
							scanf("%d",&choix1);
							switch(choix1){
								case 1://ajout
									system("cls");
									printf("\n\n\t  AJOUTER UN ETUDIANT \n");
									printf("\n Combien d'etudiant compter-vous ajouter ? ");
									scanf("%d",&n);
									ajout(eleve,netud,n);
									netud=sauvegadenbre(f,n,1);
									sauvegardeetudiant(f,eleve,netud,1);
									printf("\n NOMBRE D'ETUDIANT : %d\n",netud);
								break;
								case 2://liste
									system("cls");
								    classer(eleve,netud);
									printf("\n\n\t LISTE DES ETUDIANT \n");
									printf("\n MATRICULE\t NOM\t\t PRENOM\t\t\t DateNaiss\t SEXE\n");
									printf("------------------------------------------------------------------------------\n");
									for(i=0;i<netud;i++){
										afficher(eleve,i,0);
										printf("-------------------------------------------------------------------------------\n");	
									}
								break;
								case 3://recherche
									system("cls");
									printf("\n\n\t RECHERCHER UN ETUDIANT \n");
									printf("\n Entrer le matricule de l'etudiant a Rechercher\n MATRICULE : ");
									verimatricule(matricule);
									i=recherche(eleve,netud,matricule);
									if(i!=-1) afficher(eleve,i,1);
								break;
								case 4://modification
									system("cls");
									printf("\n\n\t MODIFIER UN ETUDIANT \n");
									printf("\n Entrer le matricule de l'etudiant a Modifier\n MATRICULE : ");
									verimatricule(matricule);
									modifie(eleve,netud, matricule);
									modifcompte(compte,ncompte,matricule,mat);
									i=recherche(eleve,netud,matricule);
									strcpy(mat,eleve[i].matricule),
									modifcompte(compte,ncompte,matricule,mat);
									sauvegardeetudiant(f,eleve,netud,1);
									sauvegardecompte(f,compte,ncompte,1);
								break;
								case 5://suppression
									system("cls");
									char sup[15];
									printf("\n\n\t SUPPRIMER UN ETUDIANT \n");
									printf("\n Entrer le matricule de l'etudiant a Supprimer\n MATRICULE : ");
									verimatricule(matricule);
									i=recherche(eleve,netud,matricule);
									if(i==-1) printf("\n Etudiant non enregistrer\n");
									else{
										printf("\n Etudiant a supprimer :\n");
										afficher(eleve,i,1);
										printf("\n Voulez-vous vraiment suprimer cet etudiant ? non pour anuler ");
										scanf("%s",sup);
										if(strcmp(sup,"non")==0||strcmp(sup,"Non")==0||strcmp(sup,"NON")==0) printf("\n Suppression annuler ! \n");
										else{
											suprimer(eleve,netud,matricule);
											netud=sauvegadenbre(f,-1,1);
											sauvegardeetudiant(f,eleve,netud,1);
											int d=supprimercompte(compte,ncompte,matricule);
											if(d==0){
												ncompte=sauvegadenb(f,-1);	
												sauvegardecompte(f,compte,ncompte,1);
											}
										} 
									} 
									printf("\n NOMBRE D'ETUDIANT : %d\n",netud);
								break;	
							}
							char d;
							printf("\n\t 1. RETOUR\n\t 2. MENUE PRINCIPALE\n");
							getchar();
							scanf("%c",&d);
							system("cls");
							if(d!='1') break;
							
						}
					}
					// gestion des matieres
					if(choix==2){
						system("cls");
						while(1){		
							int choix2;
							printf("\n\n \t BIENVENUE DANS LA GESTION DES MATIERES  \n\n");              
							printf("\n \n Actions disponible \n\t 1: AJOUTER UNE MATIERE\n\t 2: AFFICHER LA LISTE DES MATIERES\n\t 3: MODIFIER UNE MATIERE\n\t 4: RECHERCHER UNE MATIERE \n\t 5: SUPRIMER UNE MATIERE\n");
							printf(" \n Quelle est votre choix ? ");
							scanf("%d",&choix2);
							switch(choix2){
								case 1://sjout
									system("cls");
									printf("\n\n\t  AJOUTER UNE MATIERE \n");
									printf("\n Entrer le nombre de matiere a ajouter ");
									scanf(" %d",&n);
									ajoutmatiere(matiere,n,nmatiere);
									copiecode(eleve,matiere,nmatiere,netud);
									nmatiere=sauvegadenbre(f,n,0);
									sauvegardematiere(f,matiere,nmatiere,1);
									printf("\n NOMBRE DE MATIERE : %d\n",nmatiere);
								break;
								case 2://liste
									system("cls");
									printf("\n\n\t LISTE DES MATIERES \n");;
									printf("\n N  NOM MATIERE \t\t\t CODE \t\t CREDIT \n");
									for(i=0;i<nmatiere;i++){
										printf("-----------------------------------------------------------------\n");
										listematiere(matiere,i,0);
									}
									printf("-----------------------------------------------------------------\n");
								break;
								case 3://modification
									system("cls");
									printf("\n\n\t  MODIFIER UNE MATIERE \n");
									printf("\n Entrer le code de la matiere a modifier\n CODE : ");
									scanf(" %s",code);
									i=rechmatiere(matiere,nmatiere,code);
									if(i!=-1){			
										printf("\n Matiere a modifier: \n");
										listematiere(matiere,i,1);
										printf("\n Veuiller entrer les nouvelles valeurs de chaque champ \n");
										modifmatiere(matiere,i);
										copiecode(eleve,matiere,nmatiere,netud);
										sauvegardematiere(f,matiere,nmatiere,1);
									}
								break;
								case 4://rechereche
									system("cls");
									printf("\n\n\t  RECHERCHER UNE MATIERE \n");
									printf("\n Entrer le code de la matiere a rechercher\n CODE : ");
									scanf(" %s",code);
									i=rechmatiere(matiere,nmatiere,code);
									if(i!=-1) listematiere(matiere,i,1);
								break;
								case 5://suppression
									system("cls");
									char ch[10];
									printf("\n\n\t  SUPRIMER UNE MATIERE \n");
									printf("\n Entrer le code de la matiere a suprimer\n CODE : ");
									scanf(" %s",code);
									j=rechmatiere(matiere,nmatiere,code);
									if(j!=-1){
										printf("\n Matiere a suprimer: \n");
										listematiere(matiere,j,1);
										printf ("\n Voulez-vous suprimer cette matiere ? non pour annuler : ");
										scanf("%s",ch);
										if(strcmp(ch,"non")==0||strcmp(ch,"Non")==0||strcmp(ch,"NON")==0) printf("\n Suppresion Annuler \n");
										else{
											suprimematiere(matiere,j,nmatiere);
											nmatiere=sauvegadenbre(f,-1,0);
											copiecode(eleve,matiere,nmatiere,netud);
											sauvegardematiere(f,matiere,nmatiere,1);
										}
										printf("\n NOMBRE DE MATIERE : %d\n",nmatiere);
									}
								break;
							}
							char d;
							printf("\n\t 1. RETOUR\n\t 2. MENUE PRINCIPALE\n");
							getchar();
							scanf("%c",&d);
							system("cls");
							if(d!='1') break;
						}
					}
				}
			}
		}
	}
	return 0;
}