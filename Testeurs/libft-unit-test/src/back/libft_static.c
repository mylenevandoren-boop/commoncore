/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_static.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   Created: 2025/07/16 12:00:00 by static_mod        #+#    #+#             */
/*   Updated: 2025/07/16 12:00:00 by static_mod       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft_test.h"
#include "libft_static.h"
#include "libft_stubs.c"

static t_libft_function_map g_libft_functions[] = {
	/* Part 1 - Libc functions */
	{"ft_memset", ft_memset},
	{"ft_bzero", ft_bzero},
	{"ft_memcpy", ft_memcpy},
	{"ft_memmove", ft_memmove},
	{"ft_memchr", ft_memchr},
	{"ft_memcmp", ft_memcmp},
	{"ft_strlen", ft_strlen},
	{"ft_isalpha", ft_isalpha},
	{"ft_isdigit", ft_isdigit},
	{"ft_isalnum", ft_isalnum},
	{"ft_isascii", ft_isascii},
	{"ft_isprint", ft_isprint},
	{"ft_toupper", ft_toupper},
	{"ft_tolower", ft_tolower},
	{"ft_strchr", ft_strchr},
	{"ft_strrchr", ft_strrchr},
	{"ft_strncmp", ft_strncmp},
	{"ft_strlcpy", ft_strlcpy},
	{"ft_strlcat", ft_strlcat},
	{"ft_strnstr", ft_strnstr},
	{"ft_atoi", ft_atoi},
	{"ft_calloc", ft_calloc},
	{"ft_strdup", ft_strdup},

	/* Part 2 - Additional functions */
	{"ft_substr", ft_substr},
	{"ft_strjoin", ft_strjoin},
	{"ft_strtrim", ft_strtrim},
	{"ft_split", ft_split},
	{"ft_itoa", ft_itoa},
	{"ft_strmapi", ft_strmapi},
	{"ft_striteri", ft_striteri},
	{"ft_putchar_fd", ft_putchar_fd},
	{"ft_putstr_fd", ft_putstr_fd},
	{"ft_putendl_fd", ft_putendl_fd},
	{"ft_putnbr_fd", ft_putnbr_fd},

	/* Bonus - List functions */
	{"ft_lstnew", ft_lstnew},
	{"ft_lstadd_front", ft_lstadd_front},
	{"ft_lstsize", ft_lstsize},
	{"ft_lstlast", ft_lstlast},
	{"ft_lstadd_back", ft_lstadd_back},
	{"ft_lstdelone", ft_lstdelone},
	{"ft_lstclear", ft_lstclear},
	{"ft_lstiter", ft_lstiter},
	{"ft_lstmap", ft_lstmap},

	/* Old subject functions (might not exist in new libft) */
	{"ft_memalloc", NULL},  /* These will be NULL if not implemented */
	{"ft_strcpy", NULL},
	{"ft_strcat", NULL},
	{"ft_strncat", NULL},
	{"ft_strstr", NULL},
	{"ft_strcmp", NULL},
	{"ft_memdel", NULL},
	{"ft_strnew", NULL},
	{"ft_strdel", NULL},
	{"ft_strclr", NULL},
	{"ft_striter", NULL},
	{"ft_strmap", NULL},
	{"ft_strequ", NULL},
	{"ft_strnequ", NULL},
	{"ft_putchar", NULL},
	{"ft_putstr", NULL},
	{"ft_putendl", NULL},
	{"ft_putnbr", NULL},
	{"ft_islower", NULL},
	{"ft_isupper", NULL},
	{"ft_isnumber", NULL},
	{"ft_isblank", NULL},
	{"ft_strtrimc", NULL},
	{"ft_strndup", NULL},
	{"ft_atof", NULL},

	{NULL, NULL}
};

void *get_libft_function(const char *name)
{
	int i = 0;
	
	if (!name)
		return NULL;
	
	while (g_libft_functions[i].name)
	{
		if (strcmp(g_libft_functions[i].name, name) == 0)
			return g_libft_functions[i].ptr;
		i++;
	}
	return NULL;
}

void init_libft_function_map(void)
{
	/* Function map is statically initialized, nothing to do here */
	/* This function exists for compatibility with the original code */
}
