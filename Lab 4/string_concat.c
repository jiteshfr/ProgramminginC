#include <stdio.h>
#include <string.h>

int main(void) {
    char str1[200];
    char str2[100];

    scanf(" %99[^\n]", str1);
    scanf(" %99[^\n]", str2);

    strcat(str1, str2);

    printf("%s\n", str1);

    return 0;
}
