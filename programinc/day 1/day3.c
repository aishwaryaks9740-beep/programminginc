#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "Hello";
    char str2[] = "World";                         


    // strlen()
    printf("Length of str1 = %lu\n", strlen(str1));

    // sizeof()
    printf("Size of str1 = %lu\n", sizeof(str1));

    // strcmp()
    if (strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}