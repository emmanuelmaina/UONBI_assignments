#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Patient {
    int id;
    char name[50];
    int age;
};

// Function to add a record to the file
void addRecord() {
    FILE *fp = fopen(".//files//hospital.dat", "ab"); // "ab" appends data to the end of binary file
    struct Patient p;

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter ID: ");
    scanf("%d", &p.id);
    printf("Enter Name: ");
    scanf(" %[^\n]", p.name);
    printf("Enter Age: ");
    scanf("%d", &p.age);

    fwrite(&p, sizeof(struct Patient), 1, fp);
    fclose(fp);
    printf("Record saved successfully!\n");
}

// Function to search for a record
void searchRecord() {
    FILE *fp = fopen(".//files//hospital.dat", "rb");
    struct Patient p;
    char searchName[50];
    int found = 0;

    if (fp == NULL) {
        printf("\nNo records found. Add some patients first!\n");
        return;
    }

    printf("\nEnter Patient Name to search: ");
    scanf(" %[^\n]s", searchName);

    while (fread(&p, sizeof(struct Patient), 1, fp)) {
        // strcasecmp works on Linux/macOS. Use stricmp on Windows.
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
        printf("\n--- Hospital Record System ---");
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
