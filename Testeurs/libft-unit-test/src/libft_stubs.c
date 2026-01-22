/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_stubs.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   Created: 2025/07/19 12:00:00 by stub_gen          #+#    #+#             */
/*   Updated: 2025/07/19 12:00:00 by stub_gen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
 * Stub implementations of libft functions
 * These are weak symbols that will be overridden if the real functions exist
 */

#include <stdlib.h>
#include <unistd.h>

/* Forward declaration to avoid including the full libft.h header */
struct s_list;
typedef struct s_list t_list;

/* Weak symbols - these will be used only if the real functions don't exist */

__attribute__((weak)) void *ft_memset(void *s, int c, size_t n) { (void)s; (void)c; (void)n; return NULL; }
__attribute__((weak)) void ft_bzero(void *s, size_t n) { (void)s; (void)n; }
__attribute__((weak)) void *ft_memcpy(void *dst, const void *src, size_t n) { (void)dst; (void)src; (void)n; return NULL; }
__attribute__((weak)) void *ft_memmove(void *dst, const void *src, size_t len) { (void)dst; (void)src; (void)len; return NULL; }
__attribute__((weak)) void *ft_memchr(const void *s, int c, size_t n) { (void)s; (void)c; (void)n; return NULL; }
__attribute__((weak)) int ft_memcmp(const void *s1, const void *s2, size_t n) { (void)s1; (void)s2; (void)n; return 0; }
__attribute__((weak)) size_t ft_strlen(const char *s) { (void)s; return 0; }
__attribute__((weak)) int ft_isalpha(int c) { (void)c; return 0; }
__attribute__((weak)) int ft_isdigit(int c) { (void)c; return 0; }
__attribute__((weak)) int ft_isalnum(int c) { (void)c; return 0; }
__attribute__((weak)) int ft_isascii(int c) { (void)c; return 0; }
__attribute__((weak)) int ft_isprint(int c) { (void)c; return 0; }
__attribute__((weak)) int ft_toupper(int c) { (void)c; return 0; }
__attribute__((weak)) int ft_tolower(int c) { (void)c; return 0; }
__attribute__((weak)) char *ft_strchr(const char *s, int c) { (void)s; (void)c; return NULL; }
__attribute__((weak)) char *ft_strrchr(const char *s, int c) { (void)s; (void)c; return NULL; }
__attribute__((weak)) int ft_strncmp(const char *s1, const char *s2, size_t n) { (void)s1; (void)s2; (void)n; return 0; }
__attribute__((weak)) size_t ft_strlcpy(char *dst, const char *src, size_t dstsize) { (void)dst; (void)src; (void)dstsize; return 0; }
__attribute__((weak)) size_t ft_strlcat(char *dst, const char *src, size_t dstsize) { (void)dst; (void)src; (void)dstsize; return 0; }
__attribute__((weak)) char *ft_strnstr(const char *haystack, const char *needle, size_t len) { (void)haystack; (void)needle; (void)len; return NULL; }
__attribute__((weak)) int ft_atoi(const char *str) { (void)str; return 0; }
__attribute__((weak)) void *ft_calloc(size_t count, size_t size) { (void)count; (void)size; return NULL; }
__attribute__((weak)) char *ft_strdup(const char *s1) { (void)s1; return NULL; }

/* Part 2 - Additional functions */
__attribute__((weak)) char *ft_substr(char const *s, unsigned int start, size_t len) { (void)s; (void)start; (void)len; return NULL; }
__attribute__((weak)) char *ft_strjoin(char const *s1, char const *s2) { (void)s1; (void)s2; return NULL; }
__attribute__((weak)) char *ft_strtrim(char const *s1, char const *set) { (void)s1; (void)set; return NULL; }
__attribute__((weak)) char **ft_split(char const *s, char c) { (void)s; (void)c; return NULL; }
__attribute__((weak)) char *ft_itoa(int n) { (void)n; return NULL; }
__attribute__((weak)) char *ft_strmapi(char const *s, char (*f)(unsigned int, char)) { (void)s; (void)f; return NULL; }
__attribute__((weak)) void ft_striteri(char *s, void (*f)(unsigned int, char*)) { (void)s; (void)f; }
__attribute__((weak)) void ft_putchar_fd(char c, int fd) { (void)c; (void)fd; }
__attribute__((weak)) void ft_putstr_fd(char *s, int fd) { (void)s; (void)fd; }
__attribute__((weak)) void ft_putendl_fd(char *s, int fd) { (void)s; (void)fd; }
__attribute__((weak)) void ft_putnbr_fd(int n, int fd) { (void)n; (void)fd; }

/* List functions - using t_list to match expected types */
__attribute__((weak)) t_list *ft_lstnew(void *content) { (void)content; return NULL; }
__attribute__((weak)) void ft_lstadd_front(t_list **lst, t_list *new) { (void)lst; (void)new; }
__attribute__((weak)) int ft_lstsize(t_list *lst) { (void)lst; return 0; }
__attribute__((weak)) t_list *ft_lstlast(t_list *lst) { (void)lst; return NULL; }
__attribute__((weak)) void ft_lstadd_back(t_list **lst, t_list *new) { (void)lst; (void)new; }
__attribute__((weak)) void ft_lstdelone(t_list *lst, void (*del)(void*)) { (void)lst; (void)del; }
__attribute__((weak)) void ft_lstclear(t_list **lst, void (*del)(void*)) { (void)lst; (void)del; }
__attribute__((weak)) void ft_lstiter(t_list *lst, void (*f)(void *)) { (void)lst; (void)f; }
__attribute__((weak)) t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *)) { (void)lst; (void)f; (void)del; return NULL; }

/* Old subject functions */
__attribute__((weak)) void *ft_memalloc(size_t size) { (void)size; return NULL; }
__attribute__((weak)) char *ft_strcpy(char *dst, const char *src) { (void)dst; (void)src; return NULL; }
__attribute__((weak)) char *ft_strncpy(char *dst, const char *src, size_t len) { (void)dst; (void)src; (void)len; return NULL; }
__attribute__((weak)) char *ft_strcat(char *s1, const char *s2) { (void)s1; (void)s2; return NULL; }
__attribute__((weak)) char *ft_strncat(char *s1, const char *s2, size_t n) { (void)s1; (void)s2; (void)n; return NULL; }
__attribute__((weak)) char *ft_strstr(const char *haystack, const char *needle) { (void)haystack; (void)needle; return NULL; }
__attribute__((weak)) int ft_strcmp(const char *s1, const char *s2) { (void)s1; (void)s2; return 0; }
