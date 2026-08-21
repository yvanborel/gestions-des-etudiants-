#ifndef ETUDIANTS_H
#define ETUDIANTS_H 
/*+++++++++++++++++++++++++++++++++++++++ declaration de differentes structure ++++++++++++++++++++++++++++++++++++++++*/
    typedef struct{
	    char code[20];
	    float notecc;
	    float notesn;
	    float notetpe;
    }note;

    typedef struct{
	    char matricule[10];
	    char nom[100];
	    char prenom[100];
	    int jour,mois,annee;
	    char sexe;
	    note note[10];
	    float moyenne[10];
	    int rang;
	    char decision[10][20];
    }etudiant;

    typedef struct{
	    char nom[100];
	    char code[20];
	    int credit;
    }matieres;

    typedef struct{
	    char matricule[9];
    	char nom[30];
	    char password[20];
    }creercompte;
    
    // verification
    void verifdate(etudiant* eleve,int i);
    void verifsexe(etudiant* eleve,int i);
    void verifmatricule(etudiant* eleve,int i);
    int verifunique(etudiant* eleve,int i);
    void verimatricule(char* matricule);
    int verifcode(matieres* matiere,int i);
    void verifnote(etudiant* eleve,int i,int j);

    // ajout
    void ajout(etudiant* eleve,int a,int n);
    void ajoutmatiere(matieres* matiere,int n,int  a);
    void saisisnote(etudiant* eleve,int netud,int j);

    // recherche
    int rechmatiere(matieres* matiere,int nmatiere,char* code);
    int recherche(etudiant* eleve,int n,char* matricule);

    // modification
    void modifie(etudiant* eleve,int n,char* matricule);
    int modifmatiere(matieres* matiere,int i);
    void modifnote(etudiant* eleve,int i,int j);

    // affichage
    void classer(etudiant* eleve,int n);
    void afichermoy(etudiant* eleve,int netud,int j,int i,int c,matieres* matiere);
    void listenote(etudiant* eleve,int i,int j,int c);
    void listematiere(matieres* matiere,int i,int c);
    void afficher(etudiant* eleve,int i,int c);

    // suppression
    void suprimer(etudiant* eleve,int n,char* matricule);
    void suprimematiere(matieres* matiere,int j,int n);
    void suprimenote(etudiant* eleve,int i,int j);

    // sauvegarde
    int sauvegadenbre(FILE *f,int n,int c);
    int sauvegadenb(FILE *f,int n);
    void sauvegardeetudiant(FILE *f,etudiant* eleve,int n,int c);
    void sauvegardematiere(FILE *f,matieres* matiere,int n,int c);

    // moyenne
    void copiecode(etudiant* eleve,matieres* matiere,int nmatiere,int netud);
    void calculmoyenne(etudiant *eleve,int netud,int j);
    void triemoy(etudiant *eleve,int netud,float moy,int j,int c);
    void odremeriter(etudiant *eleve,int netud,int j,matieres* matiere);

    // comptes
    int verificationcompte(creercompte* compte,int ncompte,char* matricule);
    void creationdecompte(creercompte* compte,char* matricule,int ncompte);
    int recherchecompte(creercompte* compte,int ncompte,char* matricule);
    void modifcompte(creercompte* compte,int ncompte,char* matricule,char* mat);
    int supprimercompte(creercompte* compte,int ncompte,char* matricule);
    void sauvegardecompte(FILE *f,creercompte* compte,int n,int c);

    //connexionint connexion()
    int connexion();
    void connexionetudiant(matieres* matiere,creercompte* compte,int ncompte,etudiant* eleve,int netud,int nmatiere);
    void connexionenseignant(matieres* matiere,etudiant* eleve,int netud,int nmatiere);
    int motdepasse(etudiant* eleve,creercompte* compte,int ncompte,int netud,char* mat);
    // menue
    int premiermenue();
#endif