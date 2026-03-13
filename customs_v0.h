
#ifndef CUSTOMS_V0_H
# define CUSTOMS_V0_H

/**
 * @brief Gère la fin d'un hexdump avec option -c pour les fichiers.
 * @param tab Tableau de compteurs.
 * @param str Chaîne de buffer.
 * @param prog Nom du programme.
 */
void	end_of_hexdump_c(int *tab, char *str, char *prog);

/**
 * @brief Gère la fin d'un hexdump sans option -c pour les fichiers.
 * @param tab Tableau de compteurs.
 * @param str Chaîne de buffer.
 * @param prog Nom du programme.
 */
void	end_of_hexdump_none(int *tab, char *str, char *prog);

/**
 * @brief Gère la fin d'un hexdump compressé sans option -c.
 * @param tab Tableau de compteurs.
 * @param str Tableau de chaînes.
 * @param prog Nom du programme.
 */
void	end_of_comp_none(int *tab, char **str, char *prog);

/**
 * @brief Gère la fin d'un hexdump compressé avec option -c.
 * @param tab Tableau de compteurs.
 * @param str Tableau de chaînes.
 * @param prog Nom du programme.
 */
void	end_of_comp_c(int *tab, char **str, char *prog);

/**
 * @brief Affiche l'offset en hexadécimal (variante pour -c).
 * @param offset Valeur de l'offset.
 */
void	print_offset_c(long int offset);

#endif
