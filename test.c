#include <stdio.h>
#include <stdlib.h>
#include "mystring.h"

#define TEST(name, expr) do { \
    printf("Testing %s... ", name); \
    if (expr) { \
        printf("PASS\n"); \
    } else { \
        printf("FAIL\n"); \
        failures++; \
    } \
} while (0)

int main()
{
    int failures = 0;
    char buffer1[100];
    char buffer2[100];
    const char *test_str = "Hello, World!";
    const char *test_str2 = "Hello, C!";
    const char *test_str3 = "Hello";
    int i;

    TEST("my_strlen", my_strlen(test_str) == 13);
    TEST("my_strlen empty", my_strlen("") == 0);

    my_strcpy(buffer1, test_str);
    TEST("my_strcpy", my_strcmp(buffer1, test_str) == 0);

    my_strncpy(buffer1, test_str, 5);
    buffer1[5] = '\0';
    TEST("my_strncpy", my_strcmp(buffer1, "Hello") == 0);

    my_strcpy(buffer1, "Hello, ");
    my_strcat(buffer1, "World!");
    TEST("my_strcat", my_strcmp(buffer1, "Hello, World!") == 0);

    my_strcpy(buffer1, "Hello, ");
    my_strncat(buffer1, "World!", 5);
    TEST("my_strncat", my_strcmp(buffer1, "Hello, World") == 0);

    TEST("my_strcmp equal", my_strcmp(test_str, test_str) == 0);
    TEST("my_strcmp not equal", my_strcmp(test_str, test_str2) != 0);
    TEST("my_strcmp less", my_strcmp("apple", "banana") < 0);

    TEST("my_strncmp equal", my_strncmp(test_str, test_str3, 5) == 0);
    TEST("my_strncmp not equal", my_strncmp(test_str, test_str2, 8) != 0);

    TEST("my_strchr found", my_strchr(test_str, 'W') != NULL);
    TEST("my_strchr not found", my_strchr(test_str, 'z') == NULL);
    TEST("my_strchr null terminator", my_strchr(test_str, '\0') != NULL);

    TEST("my_strrchr found", my_strrchr(test_str, 'l') == &test_str[10]);
    TEST("my_strrchr not found", my_strrchr(test_str, 'z') == NULL);

    TEST("my_strstr found", my_strstr(test_str, "World") != NULL);
    TEST("my_strstr not found", my_strstr(test_str, "foo") == NULL);
    TEST("my_strstr empty needle", my_strstr(test_str, "") != NULL);

    my_memset(buffer1, 'A', 10);
    buffer1[10] = '\0';
    TEST("my_memset", my_strcmp(buffer1, "AAAAAAAAAA") == 0);

    my_strcpy(buffer1, "Source data");
    my_memcpy(buffer2, buffer1, 12);
    TEST("my_memcpy", my_strcmp(buffer2, "Source data") == 0);

    my_strcpy(buffer1, "test123");
    my_strcpy(buffer2, "test456");
    TEST("my_memcmp equal", my_memcmp(buffer1, buffer2, 4) == 0);
    TEST("my_memcmp not equal", my_memcmp(buffer1, buffer2, 6) != 0);

    printf("\nTotal tests: 19\n");
    printf("Failed tests: %d\n", failures);

    return failures;
}
