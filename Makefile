# Compilateur à utiliser
CC = gcc

# Options de compilation :
# -Wall -Wextra : active tous les avertissements pour détecter les erreurs
# -Iinclude     : dit au compilateur d'aller chercher les .h dans le dossier include/
CFLAGS = -Wall -Wextra -Iinclude

# Nom de l'exécutable final
TARGET = gestion_etudiants

# On va chercher TOUS les fichiers .c qui se trouvent dans le dossier src/
SRC = $(wildcard src/*.c)

# On transforme la liste des .c en liste de .o (fichiers objets)
# Exemple : src/main.c devient main.o (généré à la racine)
OBJ = $(SRC:.c=.o)

# -----------------------------------------------------
# Cible par défaut (quand tu tapes juste "make")
# Elle dépend de l'exécutable
# -----------------------------------------------------
all: $(TARGET)

# Comment créer l'exécutable final :
# On lie tous les fichiers objets (.o) pour former le programme
$(TARGET): $(OBJ)
	$(CC) -o $@ $^

# Comment créer chaque fichier objet (.o) à partir d'un .c
# %.o correspond à n'importe quel nom, %.c correspond au même nom en .c
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# -----------------------------------------------------
# Nettoyer le projet (supprime les .o et l'exécutable)
# -----------------------------------------------------
clean:
	rm -f $(OBJ) $(TARGET)

# -----------------------------------------------------
# Lancer le programme directement (pratique pour tester)
# -----------------------------------------------------
run: $(TARGET)
	./$(TARGET)

# -----------------------------------------------------
# Déclarer que "clean" et "run" ne sont pas des fichiers
# (pour éviter les conflits si jamais tu as un fichier nommé clean)
# -----------------------------------------------------
.PHONY: all clean run