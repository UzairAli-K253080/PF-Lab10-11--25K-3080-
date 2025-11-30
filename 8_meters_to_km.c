#include <stdio.h>

#define METERS_TO_KM 0.001

void call_counter() {
    static int count = 0;
    count++;
    printf("This function has been called %d time(s).\n", count);
}

int main() {
    double meters;
    printf("Enter meters: ");
    if (scanf("%lf", &meters) != 1) return 0;
    printf("%.3f meters = %.3f kilometers\n", meters, meters * METERS_TO_KM);
    call_counter();
    return 0;
}
