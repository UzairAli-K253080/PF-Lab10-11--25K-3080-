#include <stdio.h>

int main() {
    const char *fname = "data.txt";
    FILE *f = fopen(fname, "w"); // open with "w" to truncate
    if (!f) { perror("fopen"); return 0; }
    fclose(f);
    // confirm empty
    f = fopen(fname, "r");
    if (!f) { perror("fopen"); return 0; }
    int c = fgetc(f);
    if (c == EOF) printf("%s is empty (confirmed).\n", fname);
    else {
        printf("%s is NOT empty. First char: %c\n", fname, c);
    }
    fclose(f);
    return 0;
}
