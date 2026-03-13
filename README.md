# ft_hexdump

## Description

**ft_hexdump** est une implémentation en C d'un utilitaire de visualisation hexadécimale des données, similaire à la commande Unix `hexdump`. Développé dans le cadre de la piscine 42, ce projet permet d'afficher le contenu brut d'un fichier ou de l'entrée standard sous forme hexadécimale, avec des options avancées pour la compression des lignes dupliquées et le format canonique incluant une colonne ASCII. Il met l'accent sur la programmation système bas-niveau, la gestion mémoire et l'architecture modulaire.

Ce projet démontre des compétences essentielles en C, telles que la manipulation de descripteurs de fichiers, le parsing d'arguments et l'optimisation pour le traitement de gros volumes de données, tout en respectant les contraintes éducatives de la piscine 42 (réimplémentation manuelle de certaines fonctions utilitaires).

## Fonctionnalités

- **Affichage hexadécimal** : Conversion et présentation des octets avec offsets, compatible avec les standards Unix.
- **Support multi-sources** : Lecture depuis plusieurs fichiers ou stdin.
- **Options avancées** :
  - `-C` : Compression des lignes dupliquées (remplace les répétitions par `*`).
  - `-v` : Format canonique avec colonne ASCII (caractères non-imprimables affichés comme `.`).
- **Robustesse** : Gestion des erreurs (fichiers inexistants, permissions), cas limites (fichiers vides) et données binaires.
- **Portabilité** : Code C pur, compilable sur environnements Unix-like (Linux, macOS).

## Installation et Compilation

### Prérequis
- Compilateur C (GCC recommandé)
- Système Unix-like

### Compilation
Clonez le repository et compilez avec Makefile :

```bash
git clone https://github.com/votre-username/ft_hexdump.git
cd ft_hexdump
make
```

Cela génère l'exécutable `ft_hexdump`.

### Nettoyage
```bash
make clean  # Supprime les fichiers objets
make fclean  # Supprime l'exécutable et les objets
make re      # Recompile tout
```

## Utilisation

### Syntaxe
```bash
./ft_hexdump [options] [fichiers...]
```

- Sans arguments : Lit depuis stdin.
- Avec fichiers : Traite chaque fichier spécifié.

### Options
- `-C` : Active la compression des lignes dupliquées.
- `-v` : Active le format canonique avec ASCII.

### Exemples

1. **Affichage d'un fichier avec compression** :
   ```bash
   ./ft_hexdump -C fichier.txt
   ```

2. **Affichage avec format ASCII** :
   ```bash
   ./ft_hexdump -v fichier.bin
   ```

3. **Combinaison d'options** :
   ```bash
   ./ft_hexdump -C -v fichier1.txt fichier2.txt
   ```

4. **Lecture depuis stdin (terminal)** :
   ```bash
   ./ft_hexdump
   # Tapez du texte, puis appuyez sur Ctrl+D pour terminer l'entrée
   ```

### Sortie exemple
```
00000000  48 65 6c 6c 6f 20 57 6f 72 6c 64 0a           |Hello World.|
```

## Architecture

Le projet est organisé en modules modulaires pour une maintenabilité optimale :

- **`main.c`** : Point d'entrée et orchestration.
- **`input.c` / `input.h`** : Parsing des arguments.
- **`utils.c` / `utils.h`** : Fonctions utilitaires personnalisées (chaînes, erreurs).
- **`hexdump_core.c` / `hexdump_core.h`** : Formatage de sortie (offsets, hex, ASCII).
- **`hexdump_io.c` / `hexdump_io.h`** : Gestion des I/O.
- **`hexdump.c` / `hexdump.h`** : Traitement des fichiers.
- **`compression*.c` / `compression*.h`** : Logique de compression.
- **`customs_v0.c` / `customs_v0.h`** : Finalisation des traitements.

Cette structure favorise la séparation des préoccupations et l'évolutivité.

## Aspects Éducatifs et Compétences

- **Réalisé dans la piscine 42** : Programmation sous contraintes (fonctions autorisées limitées), encourageant la réimplémentation manuelle d'algorithmes de base (e.g., `ft_strlen`, `ft_strcmp`).
- **Compétences acquises** : Programmation système (I/O bas-niveau, gestion mémoire), architecture logicielle modulaire, optimisation pour gros volumes de données.
- **Points forts** : Efficacité mémoire (lecture par blocs), robustesse, portabilité.
- **Opportunités d'amélioration** : Optimisation pour données binaires (e.g., utiliser `memcmp` au lieu de `strcmp`), intégration de bibliothèques externes pour parsing.

Ce projet constitue une base solide pour des domaines comme le HPC, la simulation et le data, où l'optimisation des I/O et la gestion de données binaires sont cruciales.

## Contribution

Ce projet est principalement éducatif. Pour des suggestions ou améliorations, ouvrez une issue sur GitHub.

---

Pour plus de détails sur l'analyse du projet, consultez la [présentation détaillée](https://www.notion.so/Projet-ft_hexdump-32286ab03fb580a19a5df4a75ce9bbee)