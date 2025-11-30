#include <stdio.h>
#include <time.h>

int main() {
    FILE *f = fopen("log.txt", "a");
    if (!f) { perror("fopen"); return 0; }
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    char buf[128];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", tm);
    fprintf(f, "%s\n", buf);
    fclose(f);
    printf("Appended timestamp: %s\n", buf);
    return 0;
}
