#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(const char *s) {
    int i=0, j=strlen(s)-1;
    while (i<j) {
        if (s[i] != s[j]) return 0;
        i++; j--;
    }
    return 1;
}

int main() {
    const int ROWS = 5, COL = 21;
    char words[ROWS][COL];
    printf("Enter %d words (max length 20):\n", ROWS);
    for (int i=0;i<ROWS;i++) {
        if (!fgets(words[i], COL, stdin)) return 0;
        words[i][strcspn(words[i], \"\\n\")] = '\\0';
    }
    for (int i=0;i<ROWS;i++) {
        if (is_palindrome(words[i])) printf("%s -> Palindrome\n", words[i]);
        else printf("%s -> Not Palindrome\n", words[i]);
    }
    return 0;
}
