#include <stdio.h>

int main() {
    char str1[100], str2[100];

    // Using gets() (not recommended)
    printf("Enter a string using gets(): ");
    gets(str1);  // unsafe

    // Using fgets() (safe alternative)
    printf("Enter a string using fgets(): ");
    fgets(str2, sizeof(str2), stdin);

    // Output
    printf("\nString using gets(): %s\n", str1);
    printf("String using fgets(): %s\n", str2);

    return 0;
}