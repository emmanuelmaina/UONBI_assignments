#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_RECORDS 100
#define FILE_NAME "loans.dat"

// Structure to represent a single loan record
typedef struct {
    int bookID;
    char bookTitle[100];
    char memberName[100];
    int memberNumber;
    int loanDuration; // in days
    int yearBorrowed;
} LoanRecord;

// Function Prototypes
void addRecord(LoanRecord *records, int *count);
void displayRecords(LoanRecord *records, int count);
void saveToFile(LoanRecord *records, int count);
void loadFromFile(LoanRecord *records, int *count);
int validateInput(int duration, int year);

int main() {
    LoanRecord libraryRecords[MAX_RECORDS];
    int recordCount = 0;
    int choice;

    // Load existing data at startup
    loadFromFile(libraryRecords, &recordCount);

    do {
        printf("\n--- National Library System ---\n");
        printf("1. Add New Loan Record\n");
        printf("2. View All Records\n");
        printf("3. Save Records to File\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); // Clear newline buffer

        switch (choice) {
            case 1:
                addRecord(libraryRecords, &recordCount);
                break;
            case 2:
                displayRecords(libraryRecords, recordCount);
                break;
            case 3:
                saveToFile(libraryRecords, recordCount);
                break;
            case 4:
                printf("Exiting system. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

// Function to validate business logic
int validateInput(int duration, int year) {
    if (duration <= 0 || duration > 30) {
        printf("Error: Loan duration must be between 1 and 30 days.\n");
        return 0;
    }
    if (year < 2000 || year > 2026) {
        printf("Error: Invalid year. Please enter a year between 2000 and 2026.\n");
        return 0;
    }
    return 1;
}

void addRecord(LoanRecord *records, int *count) {
    if (*count >= MAX_RECORDS) {
        printf("System full. Cannot add more records.\n");
        return;
    }

    LoanRecord newLoan;
    printf("Enter Book ID: ");
    scanf("%d", &newLoan.bookID);
    getchar();

    printf("Enter Book Title: ");
    fgets(newLoan.bookTitle, 100, stdin);
    newLoan.bookTitle[strcspn(newLoan.bookTitle, "\n")] = 0; // Remove trailing newline

    printf("Enter Member Name: ");
    fgets(newLoan.memberName, 100, stdin);
    newLoan.memberName[strcspn(newLoan.memberName, "\n")] = 0;

    printf("Enter Membership Number: ");
    scanf("%d", &newLoan.memberNumber);

    printf("Enter Loan Duration (days): ");
    scanf("%d", &newLoan.loanDuration);

    printf("Enter Year Borrowed: ");
    scanf("%d", &newLoan.yearBorrowed);

    if (validateInput(newLoan.loanDuration, newLoan.yearBorrowed)) {
        records[*count] = newLoan;
        (*count)++;
        printf("Record added successfully!\n");
    }
}

void displayRecords(LoanRecord *records, int count) {
    if (count == 0) {
        printf("\nNo records found.\n");
        return;
    }
    printf("\n%-10s %-20s %-20s %-10s %-10s\n", "Book ID", "Title", "Member", "Days", "Year");
    printf("--------------------------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-10d %-20s %-20s %-10d %-10d\n",
               records[i].bookID, records[i].bookTitle,
               records[i].memberName, records[i].loanDuration,
               records[i].yearBorrowed);
    }
}

void saveToFile(LoanRecord *records, int count) {
    FILE *file = fopen(FILE_NAME, "wb");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return;
    }
    fwrite(&count, sizeof(int), 1, file); // Save the total count first
    fwrite(records, sizeof(LoanRecord), count, file);
    fclose(file);
    printf("Data saved to %s successfully.\n", FILE_NAME);
}

void loadFromFile(LoanRecord *records, int *count) {
    FILE *file = fopen(FILE_NAME, "rb");
    if (file == NULL) {
        printf("No existing data file found. Starting fresh.\n");
        return;
    }
    fread(count, sizeof(int), 1, file);
    fread(records, sizeof(LoanRecord), *count, file);
    fclose(file);
    printf("Loaded %d records from file.\n", *count);
}
