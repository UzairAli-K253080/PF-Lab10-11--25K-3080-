#include <stdio.h>
#include <string.h>

void reverse_rec(char *s, int i, int j) {
    if (i >= j) return;
    char t = s[i]; s[i] = s[j]; s[j] = t;
    reverse_rec(s, i+1, j-1);
}

int main() {
    char s[1000];
    printf("Enter a string: ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    size_t len = strlen(s);
    if (len && s[len-1] == '\n') s[len-1] = '\0';
    reverse_rec(s, 0, (int)strlen(s)-1);
    printf("Reversed: %s\n", s);
    return 0;
}
