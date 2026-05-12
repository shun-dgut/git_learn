#include "mystring.h"

size_t my_strlen(const char *s)
{
    size_t len = 0;
    while (s[len] != '\0')
        len++;
    return len;
}

char *my_strcpy(char *dest, const char *src)
{
    char *d = dest;
    while ((*d++ = *src++))
        ;
    return dest;
}

char *my_strncpy(char *dest, const char *src, size_t n)
{
    char *d = dest;
    size_t i;
    for (i = 0; i < n && src[i] != '\0'; i++)
        d[i] = src[i];
    for (; i < n; i++)
        d[i] = '\0';
    return dest;
}

char *my_strcat(char *dest, const char *src)
{
    char *d = dest + my_strlen(dest);
    while ((*d++ = *src++))
        ;
    return dest;
}

char *my_strncat(char *dest, const char *src, size_t n)
{
    char *d = dest + my_strlen(dest);
    size_t i;
    for (i = 0; i < n && src[i] != '\0'; i++)
        d[i] = src[i];
    d[i] = '\0';
    return dest;
}

int my_strcmp(const char *s1, const char *s2)
{
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

int my_strncmp(const char *s1, const char *s2, size_t n)
{
    if (n == 0)
        return 0;
    while (--n && *s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return (unsigned char)*s1 - (unsigned char)*s2;
}

char *my_strchr(const char *s, int c)
{
    while (*s) {
        if (*s == (char)c)
            return (char *)s;
        s++;
    }
    if (*s == (char)c)
        return (char *)s;
    return NULL;
}

char *my_strrchr(const char *s, int c)
{
    const char *last = NULL;
    while (*s) {
        if (*s == (char)c)
            last = s;
        s++;
    }
    if (*s == (char)c)
        last = s;
    return (char *)last;
}

char *my_strstr(const char *haystack, const char *needle)
{
    size_t needle_len = my_strlen(needle);
    if (needle_len == 0)
        return (char *)haystack;
    while (*haystack) {
        if (my_strncmp(haystack, needle, needle_len) == 0)
            return (char *)haystack;
        haystack++;
    }
    return NULL;
}

void *my_memset(void *s, int c, size_t n)
{
    unsigned char *p = (unsigned char *)s;
    while (n--)
        *p++ = (unsigned char)c;
    return s;
}

void *my_memcpy(void *dest, const void *src, size_t n)
{
    unsigned char *d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;
    while (n--)
        *d++ = *s++;
    return dest;
}

int my_memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned char *p1 = (const unsigned char *)s1;
    const unsigned char *p2 = (const unsigned char *)s2;
    while (n--) {
        if (*p1 != *p2)
            return *p1 - *p2;
        p1++;
        p2++;
    }
    return 0;
}
