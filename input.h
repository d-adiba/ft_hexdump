#ifndef INPUT_H
# define INPUT_H

/**
 * @brief Vérifie si une chaîne est présente dans le tableau argv.
 * @param str Chaîne à rechercher.
 * @param argv Tableau d'arguments.
 * @param size Taille du tableau.
 * @return 1 si trouvée, 0 sinon.
 */
int		check(char *str, char **argv, int size);

/**
 * @brief Détermine l'option basée sur les flags -C et -v.
 * @param argc Nombre d'arguments.
 * @param argv Tableau d'arguments.
 * @return Code d'option (1: -C -v, 2: -C, 3: -v, 4: aucun).
 */
int		check_option(int argc, char **argv);

/**
 * @brief Calcule le mode final en fonction des options et arguments.
 * @param option Option déterminée.
 * @param argc Nombre d'arguments.
 * @param argv Tableau d'arguments.
 * @return Mode (multiplié par 5 si fichiers présents).
 */
int		check_mode(int option, int argc, char **argv);

/**
 * @brief Crée un nouveau tableau argv en supprimant les occurrences d'une chaîne.
 * @param argc Nombre d'arguments.
 * @param argv Tableau d'arguments.
 * @param res Pointeur vers le nombre d'éléments restants.
 * @param str Chaîne à supprimer.
 * @return Nouveau tableau filtré.
 */
char	**get_argv(int argc, char **argv, int *res, char *str);

/**
 * @brief Nettoie les arguments en supprimant -C et -v.
 * @param argc Nombre d'arguments.
 * @param argv Tableau d'arguments.
 * @param res Pointeur vers le nombre d'éléments restants.
 * @return Tableau nettoyé.
 */
char	**get_clean(int argc, char **argv, int *res);

#endif
