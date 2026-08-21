
# 📚 Système de Gestion Scolaire - v1.0

## Description
Application console en C permettant de gérer une école (étudiants, matières, notes, comptes utilisateurs, authentification et sauvegarde).  
Elle propose 3 niveaux d'accès : 
**Étudiant**, 
**Enseignant** et 
**Administrateur**, avec des droits et actions adaptés à chaque rôle.

---

## 🎯 Fonctionnalités

### 👤 Accès Administrateur
- **Gestion des étudiants** : 
  - Ajouter, modifier, supprimer un étudiant.
  - Afficher la liste complète (classée par ordre alphabétique).
  - Rechercher un étudiant par matricule.
- **Gestion des matières** :
  - Ajouter, modifier, supprimer une matière.
  - Afficher la liste des matières (nom, code, crédits).
  - Rechercher une matière par code.
- **Création des comptes étudiants** (authentification sécurisée).

### 👨‍🏫 Accès Enseignant
- **Gestion des notes** par matière :
  - Saisir les notes (CC, SN, TPE) pour tous les étudiants d'une matière.
  - Modifier une note spécifique.
  - Supprimer les notes d'un étudiant ou de tous les étudiants pour une matière.
- **Visualisation et analyse** :
  - Afficher la liste des notes d'une matière.
  - Calculer les moyennes et décisions (VA/NVA).
  - Classer les étudiants par ordre de mérite pour une matière.
  - Filtrer les étudiants ayant une moyenne ≥ n ou < n.

### 👩‍🎓 Accès Étudiant
- Consultation de ses informations personnelles.
- Consultation de ses notes et moyennes par matière.

### 💾 Persistance des données
- Sauvegarde automatique dans des fichiers binaires :
  - `liste d'etudiant.dat`
  - `liste de matiere.dat`
  - `liste de compte.dat`
  - `nmbre d'etudiant.dat`, `nmbre de matiere.dat`, `nmbre de compte.dat`
- Chargement automatique au démarrage.

---

## 🧱 Structure des données
- **`etudiant`** : matricule, nom, prénom, date de naissance, sexe, notes (jusqu'à 10 matières), moyennes, décisions.
- **`matieres`** : nom, code, crédits.
- **`note`** : code matière, note CC, SN, TPE.
- **`creercompte`** : matricule, nom, mot de passe (pour l'authentification).

---

## 🛠️ Prérequis
- **Compilateur C** : `gcc` (MinGW sur Windows, ou GCC sur Linux/Mac).
- **Make** : pour automatiser la compilation.

---

## 📦 Compilation

```

2. Compiler avec Make

```bash
make
```

L'exécutable gestion_etudiants (ou .exe sous Windows) sera généré à la racine.

3. Compilation manuelle (sans Make)

```bash
gcc -Wall -Wextra -Iinclude src/*.c -o gestion_etudiants
```

---

🚀 Exécution

```bash
./gestion_etudiants      # Linux / Mac
# ou
gestion_etudiants.exe    # Windows
```

Ou avec la règle Make :

```bash
make run
```

---

📁 Arborescence du projet

```
gestions des etudiants
├── src/                  # Code source
│   ├── afficher.c         #gestions des affichages
│   ├── compte.c           #gestion des comptes
│   ├── connexion.c
│   ├── main.c              # Fonction principale
│   ├── menue.c
│   ├── modif.c
│   ├── moyenne.c
│   ├── recherche.c
│   ├── sauvegarde.c
│   ├── supression.c
│   └── verif.c
├── include/
│   └── etudiants.h             # Déclarations et structures
├── data/                       # Dossier de sauvegarde (créé automatiquement)
│   └── nmbre de matiere.dat
|   |__ liste d'etudiant.dat
|   |__ liste de compte.dat
|   |__ liste de matiere.dat
|   |__ nmbre d'etudiant.dat
|   |__ nmbre de compte.dat
├── Makefile
├── README.md
└── LICENSE
```


---

🔄 Évolutions prévues

· Portage en Python avec interface graphique (Tkinter ou PyQt).
· Migration vers une base de données SQLite.
· Export/Import des données en CSV/JSON.
· Gestion des absences et des emplois du temps.

---

