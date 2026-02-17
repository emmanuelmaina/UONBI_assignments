#include <stdio.h>
#include <string.h>

#define MAX 50

/* Structure definition */
struct Household {
    int id;
    char ownerName[50];
    float consumption;   // m�
    float bill;
};
float computeBill(float consumption);
void enterData(struct Household *h, int *count);
void displayHouseholds(struct Household *h, int count);
void averageConsumption(struct Household *h, int count);
void billAnalysis(struct Household *h, int count);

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
                enterData(households, &count);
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

/* Enter household data */
void enterData(struct Household *h, int *count) {
    if (*count >= MAX) {
        printf("Maximum households reached.\n");
        return;
    }
    
    printf("Enter Household ID: ");
    scanf("%d", &h[*count].id);
    
    printf("Enter Owner Name: ");
    scanf(" %[^\n]", h[*count].ownerName);
    
    printf("Enter Monthly Water Consumption (m�): ");
    scanf("%f", &h[*count].consumption);
    
    h[*count].bill = computeBill(h[*count].consumption);
    (*count)++;
}

/* Function to compute water bill */
float computeBill(float consumption) {
    float bill = 0;

    if (consumption <= 10) {
        bill = consumption * 50;
    }
    else if (consumption <= 30) {
        bill = (10 * 50) + ((consumption - 10) * 75);
    }
    else {
        bill = (10 * 50) + (20 * 75) + ((consumption - 30) * 100);
    }

    return bill;
}

/* Display all households */
void displayHouseholds(struct Household *h, int count) {
    int i;

    printf("\nID\tOwner\t\tConsumption\tBill (KES)\n");
    for (i = 0; i < count; i++) {
        printf("%d\t%s\t\t%.2f\t\t%.2f\n",
               h[i].id, h[i].ownerName,
               h[i].consumption, h[i].bill);
    }
}

/* Compute average consumption */
void averageConsumption(struct Household *h, int count) {
    float total = 0;
    int i;

    for (i = 0; i < count; i++) {
        total += h[i].consumption;
    }

    if (count > 0)
        printf("Average Water Consumption = %.2f m�\n", total / count);
    else
        printf("No records available.\n");
}

/* Highest and lowest water bill */
void billAnalysis(struct Household *h, int count) {
    int i, max = 0, min = 0;

    for (i = 1; i < count; i++) {
        if (h[i].bill > h[max].bill)
            max = i;
        if (h[i].bill < h[min].bill)
            min = i;
    }

    printf("\nHighest Bill: %s (KES %.2f)\n", h[max].ownerName, h[max].bill);
    printf("Lowest Bill: %s (KES %.2f)\n", h[min].ownerName, h[min].bill);
}

/* Main program */

