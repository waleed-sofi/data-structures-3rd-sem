#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s1[100], s2[100], temp[100];
    printf("Enter first string: ");
    fgets(s1, sizeof s1, stdin); s1[strcspn(s1, "\n")] = 0;
    printf("Enter second string: ");
    fgets(s2, sizeof s2, stdin); s2[strcspn(s2, "\n")] = 0;

    printf("\nLength of s1: %zu\n", strlen(s1));

    strcpy(temp, s1);
    int len = strlen(temp);
    for (int i = 0; i < len / 2; i++) { char c = temp[i]; temp[i] = temp[len - 1 - i]; temp[len - 1 - i] = c; }
    printf("Reverse of s1: %s\n", temp);
    printf("s1 is %s\n", strcmp(s1, temp) == 0 ? "a palindrome" : "not a palindrome");

    int v = 0;
    for (int i = 0; s1[i]; i++) if (strchr("aeiouAEIOU", s1[i])) v++;
    printf("Vowels in s1: %d\n", v);

    printf("s1 compared with s2: %s\n", strcmp(s1, s2) == 0 ? "equal" : "not equal");

    strcpy(temp, s1); strcat(temp, s2);
    printf("Concatenation: %s\n", temp);

    for (int i = 0; s1[i]; i++) s1[i] = toupper(s1[i]);
    printf("s1 in uppercase: %s\n", s1);
    return 0;
}
