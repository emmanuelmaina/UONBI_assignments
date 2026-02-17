#include <stdio.h>

#define MAX 50

/* Structure definition */
struct Household {
    int id;
    char ownerName[50];
    float consumption;   // m³
    float bill;
};


/* Function to compute water bill */
float computeBill(float consumption) {
    if (consumption <= 10){
        return consumption × 50;
    }
    else if (consumption <= 30){
        return (10 × 50) + ((consumption - 10) × 75);
    }
    else{
        return (10 × 50) + (20 × 75) + ((consumption - 30) × 100);
    }
}

/* Enter household data (no pointer parameters) */
int enterData(struct Household h[], int count) {
    if (count >= MAX) {
        printf("Maximum households reached.\n");
        return count;
    }

    printf("Enter Household ID: ");
    scanf("%d", &h[count].id);

    printf("Enter Owner Name: ");
    scanf(" %[^\n]", h[count].ownerName);

    printf("Enter Monthly Water Consumption (m³): ");
    scanf("%f", &h[count].consumption);

    h[count].bill = computeBill(h[count].consumption);

    return count + 1;
}

/* Display all households */
void displayHouseholds(struct Household h[], int count) {
    printf("\nID\tOwner\t\tConsumption\tBill (KES)\n");

    for (int i = 0; i < count; i++) {
        printf("%d\t%s\t\t%.2f\t\t%.2f\n",
               h[i].id,
               h[i].ownerName,
               h[i].consumption,
               h[i].bill);
    }
}

/* Compute average water consumption */
void averageConsumption(struct Household h[], int count) {
    if (count == 0) {
        printf("No records available.\n");
        return;
    }

    float total = 0;

    for (int i = 0; i < count; i++)
        total += h[i].consumption;

    printf("Average Water Consumption = %.2f m³\n", total / count);
}

/* Highest and lowest bill analysis */
void billAnalysis(struct Household h[], int count) {
    if (count == 0) {
        printf("No records available.\n");
        return;
    }

    int max = 0, min = 0;

    for (int i = 1; i < count; i++) {
        if (h[i].bill > h[max].bill)
            max = i;
        if (h[i].bill < h[min].bill)
            min = i;
    }

    printf("\nHighest Bill: %s (KES %.2f)\n", h[max].ownerName, h[max].bill);
    printf("Lowest Bill: %s (KES %.2f)\n", h[min].ownerName, h[min].bill);
}

/* Main program */
int main() {
    struct Household households[MAX];
    int count = 0;
    int choice;

    do {
        printf("\n--- County Water Billing System ---\n");
        printf("1. Enter household data\n");
        printf("2. Display all households with bills\n");
        printf("3. Compute average water consumption\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                count = enterData(households, count);
                break;

            case 2:
                displayHouseholds(households, count);
                billAnalysis(households, count);
                break;

            case 3:
                averageConsumption(households, count);
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 4);

    return 0;
}
