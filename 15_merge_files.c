#include <stdio.h>

void append_file(FILE *src, FILE *dst) {
    int c;
    while ((c = fgetc(src)) != EOF) fputc(c, dst);
}

int main() {
    char f1[256], f2[256], out[256];
    printf("Enter first file: "); scanf("%255s", f1);
    printf("Enter second file: "); scanf("%255s", f2);
    printf("Enter output file: "); scanf("%255s", out);
    FILE *a = fopen(f1, "r"); if (!a) { perror("fopen a"); return 0; }
    FILE *b = fopen(f2, "r"); if (!b) { perror("fopen b"); fclose(a); return 0; }
    FILE *o = fopen(out, "w"); if (!o) { perror("fopen out"); fclose(a); fclose(b); return 0; }
    append_file(a, o);
    append_file(b, o);
    fclose(a); fclose(b); fclose(o);
    printf("Files merged into %s\n", out);
    return 0;
}
