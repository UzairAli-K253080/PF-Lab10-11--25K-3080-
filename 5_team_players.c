#include <stdio.h>
#include <string.h>

#define MAX_PLAYERS 50

typedef struct {
    char name[100];
    int age;
    char position[50];
} Player;

typedef struct {
    char team_name[100];
    char sport[50];
    Player players[MAX_PLAYERS];
    int player_count;
} Team;

void add_player(Team *t, const char *name, int age, const char *position) {
    if (t->player_count >= MAX_PLAYERS) return;
    strncpy(t->players[t->player_count].name, name, sizeof(t->players[t->player_count].name)-1);
    t->players[t->player_count].age = age;
    strncpy(t->players[t->player_count].position, position, sizeof(t->players[t->player_count].position)-1);
    t->player_count++;
}

void print_team(const Team *t) {
    printf("Team: %s | Sport: %s | Players: %d\n", t->team_name, t->sport, t->player_count);
    for (int i=0;i<t->player_count;i++) {
        printf(" - %s, %d, %s\n", t->players[i].name, t->players[i].age, t->players[i].position);
    }
}

void search_by_position(const Team *t, const char *pos) {
    int found=0;
    for (int i=0;i<t->player_count;i++) {
        if (strcasecmp(t->players[i].position, pos) == 0) {
            printf("%s, %d\n", t->players[i].name, t->players[i].age);
            found=1;
        }
    }
    if (!found) printf("No players with position %s\n", pos);
}

int main() {
    Team team = {"Tigers", "Football", {}, 0};
    add_player(&team, "Ali", 22, "Forward");
    add_player(&team, "Bilal", 24, "Goalkeeper");
    int choice;
    while (1) {
        printf("\n1. Add player\n2. Search by position\n3. Display team\n4. Exit\nChoose: ");
        if (scanf("%d", &choice) != 1) break;
        if (choice == 1) {
            char name[100], pos[50]; int age;
            printf("Name: "); scanf(\" \"); fgets(name, sizeof(name), stdin); name[strcspn(name, \"\\n\")] = '\\0';
            printf("Age: "); scanf(\"%d\", &age); getchar();
            printf("Position: "); fgets(pos, sizeof(pos), stdin); pos[strcspn(pos, \"\\n\")] = '\\0';
            add_player(&team, name, age, pos);
            printf("Player added.\n");
        } else if (choice == 2) {
            char pos[50]; printf("Position to search: "); scanf(\" \"); fgets(pos, sizeof(pos), stdin); pos[strcspn(pos, \"\\n\")]='\\0';
            search_by_position(&team, pos);
        } else if (choice == 3) {
            print_team(&team);
        } else break;
    }
    return 0;
}
