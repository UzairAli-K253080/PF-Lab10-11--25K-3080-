#include <stdio.h>
#include <string.h>

#define MAX_MOVIES 100

typedef struct {
    char title[100];
    char genre[50];
    char director[100];
    int year;
    float rating;
} Movie;

void print_movie(const Movie* m) {
    printf("Title: %s | Genre: %s | Director: %s | Year: %d | Rating: %.1f\n",
           m->title, m->genre, m->director, m->year, m->rating);
}

int main() {
    Movie movies[MAX_MOVIES];
    int count = 0;
    int choice;
    while (1) {
        printf("\n1. Add movie\n2. Search by genre\n3. Display all\n4. Exit\nChoose: ");
        if (scanf("%d", &choice) != 1) break;
        getchar();
        if (choice == 1) {
            if (count >= MAX_MOVIES) { printf("Database full\n"); continue; }
            printf("Title: "); fgets(movies[count].title, sizeof(movies[count].title), stdin); movies[count].title[strcspn(movies[count].title, \"\\n\")] = '\\0';
            printf("Genre: "); fgets(movies[count].genre, sizeof(movies[count].genre), stdin); movies[count].genre[strcspn(movies[count].genre, \"\\n\")] = '\\0';
            printf("Director: "); fgets(movies[count].director, sizeof(movies[count].director), stdin); movies[count].director[strcspn(movies[count].director, \"\\n\")] = '\\0';
            printf("Release year: "); scanf(\"%d\", &movies[count].year); getchar();
            printf("Rating: "); scanf(\"%f\", &movies[count].rating); getchar();
            count++;
            printf("Movie added.\n");
        } else if (choice == 2) {
            char g[50];
            printf("Enter genre to search: "); fgets(g, sizeof(g), stdin); g[strcspn(g, \"\\n\")] = '\\0';
            int found = 0;
            for (int i=0;i<count;i++) if (strcasecmp(movies[i].genre, g) == 0) { print_movie(&movies[i]); found = 1; }
            if (!found) printf("No movies of that genre found.\n");
        } else if (choice == 3) {
            for (int i=0;i<count;i++) print_movie(&movies[i]);
            if (count==0) printf("No movies added yet.\n");
        } else break;
    }
    return 0;
}
