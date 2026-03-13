#ifndef COMPRESSION_FONC_H
# define COMPRESSION_FONC_H

/**
 * @brief Logique centrale pour la compression avec option -c.
 * @param str Tableau de chaînes.
 * @param n Pointeur vers le compteur.
 * @param offset Pointeur vers l'offset.
 * @param fd Descripteur de fichier.
 * @return Indicateur de compression.
 */
int	hexdump_compress_core_c(char **str, int *n, int *offset, int fd);

/**
 * @brief Gère l'écriture pour la compression sans option -c.
 * @param i Indicateur de compression.
 * @param str Tableau de chaînes.
 * @param n Pointeur vers le compteur.
 * @param offset Pointeur vers l'offset.
 * @return Nouvel indicateur.
 */
int	compression_writing(int i, char **str, int *n, int *offset);

/**
 * @brief Logique centrale pour la compression sans option -c.
 * @param str Tableau de chaînes.
 * @param n Pointeur vers le compteur.
 * @param offset Pointeur vers l'offset.
 * @param fd Descripteur de fichier.
 * @return Indicateur de compression.
 */
int	hexdump_compress_core(char **str, int *n, int *offset, int fd);

#endif
