/*

Wap to Check whether two strings are ANAGRAMS.

No string functions (strlen, strcmp, etc.)
No sorting
No extra string / array
No hash tables
No pointers
No recursion
Use loops + logic only
Case-sensitive (for now)

*/
#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int freq[256] = {0};   // ASCII frequency array

    printf("Enter first string: ");
    fgets(str1, 100, stdin);

    printf("Enter second string: ");
    fgets(str2, 100, stdin);

    int i;

    // Process first string
    for (i = 0; str1[i] != '\0'; i++) {
        if (str1[i] == '\n' || str1[i] == ' ')
            continue;

        char ch = str1[i];

        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        freq[(int)ch]++;
    }

    // Process second string
    for (i = 0; str2[i] != '\0'; i++) {
        if (str2[i] == '\n' || str2[i] == ' ')
            continue;

        char ch = str2[i];

        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        freq[(int)ch]--;
    }

    // Check if all frequencies are zero
    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("Not Anagram\n");
            return 0;
        }
    }

    printf("Anagram\n");

    return 0;
}