#ifndef HEXDUMP_H
# define HEXDUMP_H

# include "hexdump_core.h"
# include "hexdump_io.h"
# include "utils.h"

/**
 * @brief Traite plusieurs fichiers pour un hexdump sans option -c.
 * @param argc Nombre de fichiers.
 * @param argv Tableau des noms de fichiers.
 * @param prog Nom du programme.
 */
void	hexdump_argv(int argc, char **argv, char *prog);

/**
 * @brief Traite plusieurs fichiers pour un hexdump avec option -c.
 * @param argc Nombre de fichiers.
 * @param argv Tableau des noms de fichiers.
 * @param prog Nom du programme.
 */
void	hexdump_argv_c(int argc, char **argv, char *prog);

/**
 * @brief Libère la mémoire allouée pour un tableau de chaînes.
 * @param str Tableau de chaînes à libérer.
 */
void	delete_str(char **str);

#endif
