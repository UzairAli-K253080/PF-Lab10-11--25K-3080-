#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][21] = {"madam","apple","level","banana","racecar"};
    char word[100];
    printf("Enter word to search: ");
    if (!fgets(word, sizeof(word), stdin)) return 0;
    word[strcspn(word, "\\n")] = '\\0';
    int found = 0;
    for (int i=0;i<5;i++) if (strcmp(arr[i], word) == 0) found = 1;
    if (found) printf("Found\n"); else printf("Not Found\n");
    return 0;
}
