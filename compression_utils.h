#ifndef COMPRESSION_UTILS_H
# define COMPRESSION_UTILS_H

# include "compression.h"

/**
 * @brief Initialise les structures pour la compression.
 * @param str Tableau de chaînes.
 * @param n Pointeur vers le compteur.
 * @param offset Pointeur vers l'offset.
 */
void	init_argc_c(char **str, int *n, int *offset);

/**
 * @brief Copie str[0] vers str[1] pour comparaison.
 * @param str Tableau de chaînes.
 */
void	ft_copy(char **str);

/**
 * @brief Vérifie si to_find est une sous-chaîne de str.
 * @param str Chaîne principale.
 * @param to_find Chaîne à rechercher.
 * @return 1 si trouvée, 0 sinon.
 */
int		ft_strstr(char *str, char *to_find);

/**
 * @brief Ouvre un fichier pour la compression et gère les erreurs.
 * @param tab Tableau d'entiers pour les compteurs.
 * @param str Chaîne de buffer.
 * @param argv Tableau des arguments.
 * @param prog Nom du programme.
 * @return 0 si réussi, 1 sinon.
 */
int		hexd_comp_argv_c(int *tab, char *str, char **argv, char *prog);

/**
 * @brief Gère l'écriture pour la compression avec option -c.
 * @param i Indicateur de compression.
 * @param str Tableau de chaînes.
 * @param n Pointeur vers le compteur.
 * @param offset Pointeur vers l'offset.
 * @return Nouvel indicateur.
 */
int		compression_writing_c(int i, char **str, int *n, int *offset);
#endif
