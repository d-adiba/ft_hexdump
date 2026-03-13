#ifndef HEXDUMP_CORE_H
# define HEXDUMP_CORE_H

# include <unistd.h>
# include "utils.h"

/**
 * @brief Affiche l'offset en hexadécimal sur 7 caractères.
 * @param offset Valeur de l'offset.
 */
void	print_offset(long int offset);

/**
 * @brief Affiche un caractère en format hexadécimal (2 chiffres).
 * @param c Caractère à afficher.
 */
void	print_hex_char(char c);

/**
 * @brief Affiche la partie ASCII d'une ligne, remplaçant les non-imprimables par '.'.
 * @param str Chaîne de 16 octets.
 */
void	print_non_printable(char *str);

/**
 * @brief Formate l'affichage hexadécimal sans option -c.
 * @param str Chaîne de 16 octets.
 */
void	ft_padding_none(char *str);

/**
 * @brief Formate l'affichage hexadécimal avec option -c.
 * @param str Chaîne de 16 octets.
 */
void	ft_padding_option(char *str);

#endif
