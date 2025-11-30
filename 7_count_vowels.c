#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_vowel(char c) {
    c = tolower((unsigned char)c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

int count_vowels_rec(const char *s, int i) {
    if (s[i] == '\\0') return 0;
    return is_vowel(s[i]) + count_vowels_rec(s, i+1);
}

int main() {
    char s[1000];
    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, \"\\n\")] = '\\0';
    printf("Vowels: %d\n", count_vowels_rec(s, 0));
    return 0;
}
