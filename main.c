#include <stdio.h>
#include <stdlib.h>
#include "stringlib.h"

int main() {
    // Test my_strlen
    char str1[] = "Pavamana";
    printf("String: %s\n", str1);
    printf("Length: %zu\n\n", my_strlen(str1));

    // Test my_strcpy
    char *copy = (char*)malloc(my_strlen(str1) + 1);
    my_strcpy(copy, str1);
    printf("Copied string: %s\n\n", copy);

    // Test my_strcat
    char *str2 = (char*)malloc(my_strlen("Hello") + 1);
    my_strcpy(str2, "Hello");

    printf("Before strcat: %s\n", str2);
    str2 = my_strcat(str2, " World!");
    printf("After strcat: %s\n\n", str2);

    // Test my_strtok
    char str3[] = "This,is;a:test";
    const char *delims = ",;:";
    printf("Tokens from \"%s\" using delimiters \"%s\":\n", str3, delims);
    my_strtok(str3, delims);
    printf("\n");

    // Cleanup
    free(copy);
    free(str2);

    return 0;
}
