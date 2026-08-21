#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

// menue de connexion
int connexion(){
	int a;
	printf("\n\t Differentes connexion \n");
	printf("\n\t 1- CONNEXION ETUDIANT\n\t 2- CONEXION ENSEIGNANT\n\t 3- CONNEXION ADMINISTRATEUR\n\t 4- QUITER\n");
	printf("\n Votre choix: ");
	scanf("%d",&a);
	return a;
}

	/*---------------------------connexion avec mot de passe-------------------------*/
int motdepasse(etudiant* eleve,creercompte* compte,int ncompte,int netud,char* mat){
	int i,j;
	char mot[20];
	int n=1;
	printf("\n Entrer votre mot de passe: ");
	while(n<3){
		scanf("%s",mot);
		for(i=0;i<ncompte;i++){
			if(strcmp(compte[j].matricule,mat)==0&&strcmp(compte[i].password,mot)==0){
				j=recherche(eleve,netud,mat);
				return j;
			}
		}
		n++;
		printf("\n Mot de passe incoret !! Veiller reesayer: ");
	}
	return -1;
}

	/*---------------------------connexion etudiant----------------------------------------*/
void connexionetudiant(matieres* matiere,creercompte* compte,int ncompte,etudiant* eleve,int netud,int nmatiere){
	char mat[9],mot[20];
	int i,j,s=0;
	printf("\n Entrer votre matricule: ");
	scanf("%s",mat);
	int c=verificationcompte(compte,ncompte,mat);
	if(c!=-1){
		printf("\n Vous n'avez pas encore de compte. Veuillez vous raprocher aupres de l'administration \n");
		getchar();
		getchar();	
	}else{
		j=motdepasse(eleve,compte,ncompte,netud,mat);
		if(j==-1){
			getchar();
			getchar();	
		}else{
			int choix;
			while(1){
				system("cls");
				printf(" \n\t\t\t BIENVENUE %s",eleve[j].nom);
				printf("\n\n Qu'allez-vous faire ?\n\n\t 1. VOIR MES INFOS\n\t 2. VOIR MES NIOTES\n\t 3. DECONEXION\n\n Votre choix ");
				scanf("%d",&choix);
				if(choix==3) break;
				switch(choix){
					case 1:
						system("cls");
						printf("\n VOS INFORMATION:\n");
						afficher(eleve,j,1);
						getchar();
						getchar();
					break;
					case 2:
						system("cls");
						printf("\n VOS NOTES ET MOYENNES:\n");	
						for(i=0;i<nmatiere;i++){
							calculmoyenne(eleve,netud,i);
							afichermoy(eleve,netud,i,j,1,matiere);
							getchar();
							getchar();
						}
					break;	
				}
			}
		}
	}
}

	/*---------------------------connexion enseignant----------------------------------------*/
void connexionenseignant(matieres* matiere,etudiant* eleve,int netud,int nmatiere){
	system("cls");
	char code[20],nom[50],matricule[9];
	FILE *f;
	int i,j;
	printf("\n Quel est le code de votre matiere? : ");
	scanf("%s",code);
	j=rechmatiere(matiere,nmatiere,code);
	if(j==-1) printf("\n Matiere non enregistrer . Bien vouloir contacter l'administration!!!");
	else{
		printf("\n Entrer votre nom : ");
		getchar();
		fgets(nom,50,stdin);
		nom[strcspn(nom,"\n")]=0;
		system("cls");
		printf(" \n\t\t\t BIENVENUE Dr %s",nom);
		while(1){
			int choix3;
			printf("\n\n \t BIENVENUE DANS LA GESTION DES NOTES  \n\n");
			printf("\n \n Actions disponible \n\t 1: SAISIS DES NOTES\n\t 2: AFFICHER LA LISTE DES NOTES\n\t 3: MODIFIER UNE NOTES\n\t 4: CALCUL DES MOYENNES \n\t 5: AFFICHER LES NOTES D'UN ETUDIANT\n\t 6: CALCULER LA MOYENNE D'UN ETUDIANTS\n\t 7: SUPRIMER LES NOTES\n\t 8: DECONNEXION\n");
			printf(" \n Quelle est votre choix ? ");
			scanf("%d",&choix3);
			if(choix3==8) break;
			switch(choix3){  
				case 1://lecture
					system("cls");
					printf("\n\n\t  SAISIS DES NOTES \n");
					printf("\n Entrer le code de la matirer : \n CODE : ");
					scanf("%s",code);
					j=rechmatiere(matiere,nmatiere,code);
					if(j!=-1){
						printf("\n N MATRICULE\t NOM\t\t\t PRENOM\t\tCC  SN  TPE\n");
						printf("--------------------------------------------------------------------");
						saisisnote(eleve,netud,j);
					}
					printf("--------------------------------------------------------------------\n");
				break;
				case 2://liste
					system("cls");
					printf("\n\n\t LISTE DES NOTES \n");
					printf("\n Entrer le code de la matiere :\n CODE : ");
					scanf(" %s",code);
					j=rechmatiere(matiere,nmatiere,code);
					if(j!=-1){
						printf("\n\t NOTE POUR LE COMPTE DE LA MATIERE %s\n",matiere[j].nom);
						printf("\n N MATRICULE\t\t NOM\t\t PRENOM\t\t\t CC\t SN\t TPE\n");
						printf("--------------------------------------------------------------------------------\n");
						for(i=0;i<netud;i++){
							listenote(eleve,i,j,0);
							printf("--------------------------------------------------------------------------------");
						}
					}
				break;
				case 3://modiffication
					system("cls");
					printf("\n\n\t  MODIFIER NOTES \n");
					printf("\n Entrer le matricule de l'etudiant dont la note va etre modifier : \n MATRICULE : ");
					verimatricule(matricule);
					i=recherche(eleve,netud,matricule);
					if(i!=-1){
						printf("\n Entrer le code de la matiere : \n CODE MATIERE : ");
						scanf("%s",code);
						j=rechmatiere(matiere,nmatiere,code);
						if(j!=-1){
							printf("\n Notes concernant la matiere : %s \n",matiere[j].nom);
							printf("\n NOTES ACTUELLE \n");
							listenote(eleve,i,j,1);
							printf("\n Veuiller saisir les nouvelles notes :\n");
							modifnote(eleve,i,j);
							printf("\n MODIFICATION EFFECTUER !\n");
						}
					}
				break;
				case 4:// recherche
					system("cls");
					int r;
					float moy;
					printf("\n\n\t  RECHERCHE OU TRIE DES MOYENNES\n");
					printf("\n Differente recherche :\n\t 1: LISTE DES ETUDIANS AYANT UNE MOYENNE SUPERIEUR OU EGALE A n \n\t 2: LISTE DES ETUDIANS AYANT UNE MOYENNE INFERIEUR A n \n\t 3: LISTEDES ETUDIANS CLASSER PAR ODRE DE MERITE");
					printf("\n\n Votre choix : ");
					scanf("%d",&r);
					printf("\n Entrer le code de la matiere.\n CODE : ");
					getchar();
					scanf("%s",code);
					j=rechmatiere(matiere,nmatiere,code);
					if(j!=-1){
						calculmoyenne(eleve,netud,j);
						if(r==1){//moy>=
							printf("\n Entrer la moyenne pivot: \n MOYENNE: ");
							scanf("%f",&moy);
							triemoy(eleve,netud,moy,j,1);
						}else
						if(r==2){// moy<
							printf("\n Entrer la moyenne pivot: \n MOYENNE: ");
							scanf("%f",&moy);
							triemoy(eleve,netud,moy,j,0);
						}
						if(r==3){//liste classer
							system("cls");
							j=rechmatiere(matiere,nmatiere,code);
							if(j!=-1){
								printf("\n\t ETUDIANT CLASSER PAR ORDRE DE MERITE POUR LE COMPTE DE LA MATIERE %s\n",matiere[j].nom);
								odremeriter(eleve,netud,j,matiere);
								}
							}
						}
				break;
				case 5:// note d'un etudiant
					system("cls");
					printf("\n\n NOTES D'UN ETUDIANT \n");
					printf("\n Entrer le matricule de l'etudiant : \n MATRICULE : ");
					verimatricule(matricule);
					i=recherche(eleve,netud,matricule);
					if(i!=-1){
						printf("\n Entrer le code de la matiere : \n CODE MATIERE : ");
						scanf("%s",code);
						j=rechmatiere(matiere,nmatiere,code);
						if(j!=-1){
							calculmoyenne(eleve,netud,j);
							printf("\n\t NOTE POUR LE COMPTE DE LA MATIERE %s\n",matiere[j].nom);
							listenote(eleve,i,j,1);
						}
					}else printf("\n Etudiant non enregistrer\n");
				break;
				case 6:// moyenne d'un etudiant
					system("cls");
					printf("\n\n MOYENNE D'UN ETUDIANT\n"),
					printf("\n Entrer le matricule de l'etudiant : \n MATRICULE : ");
					verimatricule(matricule);
					i=recherche(eleve,netud,matricule);
					if(i!=-1){
						printf("\n Entrer le code de la matiere : \n CODE MATIERE : ");
						scanf("%s",code);
						j=rechmatiere(matiere,nmatiere,code);
						if(j!=-1){
							printf("\n\t MOYENNE POUR LE COMPTE DE LA MATIERE %s\n",matiere[j].nom);
							calculmoyenne(eleve,netud,j);
							afichermoy(eleve,netud,j,i,1,matiere);
						}
					}
				break;	
				case 7://suppression
					system("cls");
					char sup[15];
					int ch;
					printf("\n\n\t SUPPRESSION DES NOTES\n");
					printf("\n Supression possible : \n\n\t 1: SUPRIMER LES NOTES D'UN ETUDIANT\n\t 2: SUPRIMER LES NOTES DE TOUT LES ETUDIANT \n Votre choix : ");
					scanf("%d",&ch);
					if(ch==1){
						printf("\n\n Entrer le matricule de l'etudiant a Supprimer\n MATRICULE : ");
						verimatricule(matricule);
						i=recherche(eleve,netud,matricule);
						if(i!=-1){
							printf("\n Entrer le code de la matiere : \n CODE MATIERE : ");
							scanf("%s",code);
							j=rechmatiere(matiere,nmatiere,code);
							if(j!=-1){
								printf("\n Notes concernant la matiere : %s \n",matiere[j].nom);
								listenote(eleve,i,j,1);
								printf("\n Voulez-vous vraiment suprimer les notes de cet etudiant ? non pour anuler ");
								scanf("%s",sup);
								if(strcmp(sup,"non")==0||strcmp(sup,"Non")==0||strcmp(sup,"NON")==0) printf("\n Suppression annuler ! \n");
								else{ 
									suprimenote(eleve,i,j);
									printf("\n Notes suprimer !\n");
								}
							} 
						}
					}else{
						printf("\n Entrer le code de la matiere : \n CODE MATIERE : ");
						scanf("%s",code);
						j=rechmatiere(matiere,nmatiere,code);
						if(j!=-1){
							printf("\n Voulez-vous vraiment suprimer toute ces notes ? non pour anuler ");
							scanf("%s",sup);
							if(strcmp(sup,"non")==0||strcmp(sup,"Non")==0||strcmp(sup,"NON")==0) printf("\n Suppression annuler ! \n");
							else{
								for(i=0;i<netud;i++) suprimenote(eleve,i,j);
								printf("\n Notes suprimer !\n");
							}
						} 			
					}
				break;	
			}
			sauvegardeetudiant(f,eleve,netud,1);			
			char d;
			getchar();
			getchar();
			getchar();
			system("cls");	
		}
		
	}
}
