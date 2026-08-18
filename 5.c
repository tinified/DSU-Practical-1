#include <stdio.h>
#include <string.h>
#include <ctype.h>

void reverse(char str[]) {
    int i, j;
    char temp;

    for (i = 0, j = strlen(str) - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

void upper(char str[]) {
    int i;
    for (i = 0; str[i] != '\0'; i++)
        str[i] = toupper(str[i]);
}

void lower(char str[]) {
    int i;
    for (i = 0; str[i] != '\0'; i++)
        str[i] = tolower(str[i]);
}

int main() {
    char str1[100], str2[100], copy[100], temp[100];
    char ch;
    char *result;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\nLength of first string = %lu\n", strlen(str1));

    strcpy(copy, str1);
    printf("Copied string = %s\n", copy);

    printf("strcmp result = %d\n", strcmp(str1, str2));

    strcpy(temp, str1);
    strcat(temp, str2);
    printf("Concatenated string = %s\n", temp);

    strcpy(temp, str1);
    reverse(temp);
    printf("Reversed string = %s\n", temp);

    strcpy(temp, str1);
    upper(temp);
    printf("Uppercase = %s\n", temp);

    strcpy(temp, str1);
    lower(temp);
    printf("Lowercase = %s\n", temp);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    result = strchr(str1, ch);

    if (result != NULL)
        printf("Character found in string.\n");
    else
        printf("Character not found.\n");

    return 0;
}