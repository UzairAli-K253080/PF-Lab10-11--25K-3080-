#include <stdio.h>
#include <string.h>

#define MAX_FLIGHTS 10

typedef struct {
    char flight_no[20];
    char departure[50];
    char destination[50];
    char date[20];
    int available_seats;
} Flight;

void display_flight(const Flight *f) {
    printf("Flight: %s | From: %s | To: %s | Date: %s | Seats: %d\n",
           f->flight_no, f->departure, f->destination, f->date, f->available_seats);
}

int book_seat(Flight *f) {
    if (f->available_seats <= 0) return 0;
    f->available_seats--;
    return 1;
}

int main() {
    Flight flights[MAX_FLIGHTS] = {
        {"PK100", "Karachi", "Lahore", "2025-12-01", 5},
        {"PK200", "Islamabad", "Dubai", "2025-12-03", 2}
    };
    int flight_count = 2;
    int choice;
    while (1) {
        printf("\n1. List flights\n2. Book seat\n3. Exit\nChoose: ");
        if (scanf("%d", &choice) != 1) break;
        if (choice == 1) {
            for (int i=0;i<flight_count;i++) display_flight(&flights[i]);
        } else if (choice == 2) {
            char fno[20];
            printf("Enter flight number to book: ");
            scanf("%s", fno);
            int found = 0;
            for (int i=0;i<flight_count;i++) {
                if (strcmp(flights[i].flight_no, fno) == 0) {
                    found = 1;
                    if (book_seat(&flights[i])) {
                        printf("Booking successful. Remaining seats: %d\n", flights[i].available_seats);
                    } else {
                        printf("No seats available.\n");
                    }
                }
            }
            if (!found) printf("Flight not found.\n");
        } else break;
    }
    return 0;
}
