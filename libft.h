#ifndef LIBFT.H
# define LIBFT.H
#include <stddef.h>

char    *ft_itoa(int n);
size_t	ft_numlen(long long n);

int ft_isalpha(int c);
int ft_isdigit(int c);
int ft_isalnum(int c);
int ft_isascii(int c);
int ft_isprint(int c);
int ft_toupper(int c);
int ft_memcmp(const void *s1, const void *s2, size_t n);

char *ft_strchr(char *s, char c);
char *ft_strnstr(const char *s1, const char *s2, size_t n);
char *ft_strrchr(const char *s, int c);


size_t ft_strlen(const char *s);
void ft_bzero(void *s, size_t n);
void *ft_memset(void *s, int c, size_t n);
void *ft_memmove(void *dst, const void *src, size_t len);



#endif