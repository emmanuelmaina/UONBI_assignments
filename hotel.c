#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int occupancy[5][10];
    int occupied, vacant;

    srand(time(NULL)); // seed random number generator

    // Step 1: Generate random occupancy data (0 or 1)
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 10; j++) {
            occupancy[i][j] = rand() % 2; // 0 = vacant, 1 = occupied
        }
    }

    // Step 2: Display occupancy report per floor
    printf("Floor\tOccupied\tVacant\n");
    printf("------------------------------\n");

    for (int i = 0; i < 5; i++) {
        occupied = 0;
        vacant = 0;

        for (int j = 0; j < 10; j++) {
            if (occupancy[i][j] == 1)
                occupied++;
            else
                vacant++;
        }

        printf("%d\t%d\t\t%d\n", i + 1, occupied, vacant);
    }
     for (int i = 0; i < 5; i++) {
        printf("Floor %d: ", i + 1);
        for (int j = 0; j < 10; j++) {
            printf("%d ", occupancy[i][j]);
        }
        printf("\n");
    }

    return 0;
}
