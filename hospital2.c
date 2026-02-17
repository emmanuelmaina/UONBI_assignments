#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Patient {
    int id;
    char name[50];
    int age;
};
//void displayAll() {
//    FILE *fp = fopen("hospital.txt", "r");
//    struct Patient p;
//
//    if (fp == NULL) {
//        printf("\nNo records found.\n");
//        return;
//    }
//
//    printf("\n--- Patient List ---\n");
//    printf("%-5s %-20s %-5s\n", "ID", "Name", "Age"); // Formatted header
//    printf("------------------------------\n");
//
//    while (fscanf(fp, "%d,%[^,],%d\n", &p.id, p.name, &p.age) != EOF) {
//        printf("%-5d %-20s %-5d\n", p.id, p.name, p.age);
//    }
//
//    fclose(fp);
//}
//
//// 2. Function to Delete a Patient by ID
//void deleteRecord() {
//    FILE *fp = fopen("hospital.txt", "r");
//    FILE *temp = fopen("temp.txt", "w"); // Temporary file
//    struct Patient p;
//    int targetId, found = 0;
//
//    if (fp == NULL) {
//        printf("\nNo records to delete.\n");
//        return;
//    }
//
//    printf("\nEnter Patient ID to delete: ");
//    scanf("%d", &targetId);
//
//    while (fscanf(fp, "%d,%[^,],%d\n", &p.id, p.name, &p.age) != EOF) {
//        if (p.id == targetId) {
//            found = 1;
//            printf("Record for '%s' deleted.\n", p.name);
//            // We do NOT write this record to the temp file
//        } else {
//            fprintf(temp, "%d,%s,%d\n", p.id, p.name, p.age);
//        }
//    }
//
//    fclose(fp);
//    fclose(temp);
//
//    if (found) {
//        remove("hospital.txt");        // Delete old file
//        rename("temp.txt", "hospital.txt"); // Rename temp to original
//    } else {
//        remove("temp.txt"); // Clean up temp file if nothing was deleted
//        printf("Record with ID %d not found.\n", targetId);
//    }
//}
// Function to add a record using fprintf
void addRecord() {
    FILE *fp = fopen(".//files//hospital.txt", "a"); // "a" for append text mode
    struct Patient p;

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter ID: ");
    scanf("%d", &p.id);
    printf("Enter Name: ");
    scanf(" %[^\n]s", p.name);
    printf("Enter Age: ");
    scanf("%d", &p.age);

    // Save as: ID | Name | Age (using a pipe | as a delimiter)
    fprintf(fp, "%d,%s,%d\n", p.id, p.name, p.age);

    fclose(fp);
    printf("Record saved to text file!\n");
}

// Function to search using fscanf
void searchRecord() {
    FILE *fp = fopen(".//files//hospital.txt", "r"); // "r" for read text mode
    struct Patient p;
    char searchName[50];
    int found = 0;

    if (fp == NULL) {
        printf("\nNo records found. Add some patients first!\n");
        return;
    }

    printf("\nEnter Patient Name to search: ");
    scanf(" %[^\n]s", searchName);

    // Read formatted data until the end of the file
    // The format "%d,%[^,],%d" tells C to read ID, then everything until the comma for Name, then Age
    while (fscanf(fp, "%d,%[^,],%d\n", &p.id, p.name, &p.age) != EOF) {
        if (strcasecmp(p.name, searchName) == 0) {
            printf("\n--- Record Found ---");
            printf("\nID: %d\nName: %s\nAge: %d\n", p.id, p.name, p.age);
            found = 1;
            break;
        }
    }

    if (!found) printf("\nNo record found for '%s'.\n", searchName);
    fclose(fp);
}

int main() {
    int choice;
    while(1) {
        printf("\n--- Text-Based Hospital System ---");
        printf("\n1. Add Patient\n2. Search Patient\n3. Exit\nChoice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addRecord(); break;
            case 2: searchRecord(); break;
            case 3: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
