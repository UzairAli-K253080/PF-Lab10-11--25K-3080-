#include <stdio.h>
#include <ctype.h>

int main() {
    char filename[256];
    printf("Enter filename: ");
    if (scanf("%255s", filename) != 1) return 0;
    FILE *f = fopen(filename, "r");
    if (!f) { perror("fopen"); return 0; }
    int c;
    long chars=0, words=0, lines=0;
    int in_word = 0;
    while ((c = fgetc(f)) != EOF) {
        chars++;
        if (c == '\\n') lines++;
        if (isspace(c)) { if (in_word) { words++; in_word = 0; } }
        else in_word = 1;
    }
    if (in_word) words++;
    fclose(f);
    printf("Characters: %ld\nWords: %ld\nLines: %ld\n", chars, words, lines);
    return 0;
}
