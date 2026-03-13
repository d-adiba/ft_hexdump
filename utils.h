#ifndef UTILS_H
# define UTILS_H

# include <errno.h>
# include <unistd.h>
# include <fcntl.h>
# include <string.h>
# include <libgen.h>
# include <stdlib.h>

/**
 * @brief Affiche un message d'erreur avec le nom du programme, le fichier et la description de l'erreur système.
 * @param prog Nom du programme.
 * @param file_path Chemin du fichier causant l'erreur.
 */
void	ft_error(char *prog, char *file_path);

/**
 * @brief Compare deux chaînes de caractères.
 * @param s1 Première chaîne.
 * @param s2 Deuxième chaîne.
 * @return Différence entre les chaînes (comme strcmp).
 */
int		ft_strcmp(char *s1, char *s2);

/**
 * @brief Écrit une chaîne de caractères sur la sortie standard.
 * @param str Chaîne à écrire.
 */
void	ft_putstr(char *str);

/**
 * @brief Calcule la longueur d'une chaîne de caractères.
 * @param str Chaîne dont on veut la longueur.
 * @return Longueur de la chaîne.
 */
int		ft_strlen(char *str);

/**
 * @brief Réinitialise un bloc mémoire à zéro.
 * @param str Pointeur vers le bloc mémoire.
 * @param size Taille du bloc.
 */
void	ft_reset(char *str, int size);
#endif
