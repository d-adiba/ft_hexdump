
#ifndef HEXDUMP_IO_H
# define HEXDUMP_IO_H

# include "hexdump_core.h"
# include "utils.h"

/**
 * @brief Lit un octet depuis un descripteur de fichier et l'ajoute à la chaîne.
 * @param str Chaîne de destination.
 * @param fd Descripteur de fichier.
 * @param size Taille maximale.
 * @return 1 si réussi, 0 sinon.
 */
int		switch_fd(char *str, int fd, int size);

/**
 * @brief Affiche une ligne complète de hexdump sans option -c.
 * @param ptr Pointeur vers l'offset.
 * @param str Chaîne de 16 octets.
 */
void	hexd_none(int *ptr, char *str);

/**
 * @brief Affiche une ligne complète de hexdump avec option -c.
 * @param ptr Pointeur vers l'offset.
 * @param str Chaîne de 16 octets.
 */
void	hexd_option_c(int *ptr, char *str);

/**
 * @brief Lit depuis stdin et affiche un hexdump sans option -c.
 */
void	hexdump(void);

/**
 * @brief Lit depuis stdin et affiche un hexdump avec option -c.
 */
void	hexdump_c(void);

#endif
