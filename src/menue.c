#include <stdio.h>
#include "etudiants.h"
#include <string.h>
#include <stdlib.h>

/*---------------------------menue principal----------------------------------------*/
int premiermenue(){
	int choix;
	system("cls");
	printf("\n\n\t\t\t=====================================================\n");
	printf("\t\t\t||              SYSTEME DE GESTION SCOLAIRE        ||\n");
	printf("\t\t\t=====================================================\n\n");
	printf("\t\t\t\t\t 1. CREER UN COMPTE ETUDIANT\n\t\t\t\t\t 2. Se CONNECTER\n\t\t\t\t\t 3. Quitter\n\n");
	printf("\t\t\t=====================================================\n\n");
	printf(" Votre choix : ");
	while(1){
		scanf("%d",&choix);
		if(choix>0&&choix<4) return choix;
		else printf("\n Choix invalide. Reessayer : ");
		getchar();
	}
    return choix;
}