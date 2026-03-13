#ifndef COMPRESSION_H
# define COMPRESSION_H
# include "compression.h"
# include "utils.h"
# include "compression_utils.h"

/**
 * @brief Logique centrale pour la compression sans option -c.
 * @param str Tableau de chaînes pour la compression.
 * @param n Pointeur vers le compteur d'octets.
 * @param offset Pointeur vers l'offset.
 * @param fd Descripteur de fichier.
 * @return Indicateur de compression.
 */
int		hexdump_compress_core(char **str, int *n, int *offset, int fd);

/**
 * @brief Effectue un hexdump compressé depuis stdin avec option -c.
 */
void	hexdump_compress_c(void);

/**
 * @brief Effectue un hexdump compressé depuis stdin sans option -c.
 */
void	hexdump_compress(void);

/**
 * @brief Traite plusieurs fichiers pour un hexdump compressé avec option -c.
 * @param argc Nombre de fichiers.
 * @param argv Tableau des noms de fichiers.
 * @param prog Nom du programme.
 */
void	hexdump_compress_argv_c(int argc, char **argv, char *prog);

/**
 * @brief Traite plusieurs fichiers pour un hexdump compressé sans option -c.
 * @param argc Nombre de fichiers.
 * @param argv Tableau des noms de fichiers.
 * @param prog Nom du programme.
 */
void	hexdump_compress_argv(int argc, char **argv, char *prog);

#endif
