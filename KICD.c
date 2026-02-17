#include<stdio.h>
#include<string.h>

void addSchool();
int viewSchool();

typedef struct{
    char title[30];
    int qty;
}School;

int main(){
     int choice;


    do{
        printf("******KENYA INSTITUTE OF CURRICULUM DEVELOPMENT******\n");
        printf("Select an option to continue\n");
        printf("1. Add school details\n");
        printf("2. View school details\n");
        printf("3. Exit the program\n");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                addSchool();
                break;
            case 2:
                viewSchool();
                break;
            case 3:
                printf("Exiting program...\n");
                choice = 3;
                break;
            default:
                printf("Invalid choice!Try again\n");

        }
    }while(choice != 3);

    return 0;
}

void addSchool(){
    char schoolName[30], adminName[30], county[15],
           location[20], address[10], filename[1000];
    int n, i;

    printf("Enter the name of the school:\n");
    scanf(" %[^\n]", schoolName);
    printf("Enter the name of the school's administrator:\n");
    scanf(" %[^\n]", adminName);
    printf("Enter the county where the school is located:\n");
    scanf(" %[^\n]", county);
    printf("Enter the location where the school is located:\n");
    scanf(" %[^\n]", location);
    printf("Enter the address of the school:\n");
    scanf(" %[^\n]", address);

    printf("Enter the number of book titles you would like to be delivered: ");
    scanf(" %d", &n);
    School sch[n];

    for(i = 0; i < n; i++){
        printf("Enter the title of the book to be delivered:\n");
        scanf(" %[^\n]", sch[i].title);
        printf("Enter the number of copies needed:\n");
        scanf("%d", &sch[i].qty);
    }

    FILE *pFile;
    sprintf(filename, ".//files//%s.txt", schoolName);
    pFile=fopen(filename, "w");

     if(pFile == NULL){
        printf("Could not open file");
    }else{
        fprintf(pFile, "%-30s: %s\n", "Name of school",schoolName);
        fprintf(pFile, "%-30s: %s\n", "Name of school administrator", adminName);
        fprintf(pFile, "%-30s: %s\n","County", county);
        fprintf(pFile, "%-30s: %s\n","Location", location);
        fprintf(pFile, "%-30s: %s\n","Name of Address:", address);

        fprintf(pFile, "-----------------------------------------------\n");
        fprintf(pFile, "%-30s %-4s\n", "Title", "Qty");
        for(i = 0; i < n; i++){
            fprintf(pFile, "%-30s %-4d\n", sch[i].title, sch[i].qty);
        }
        fprintf(pFile, "-----------------------------------------------\n");
    }
    fprintf(pFile, "\n");
    fclose(pFile);
}
int viewSchool(){
    char name[30];
    char filename[1000];
    char lines[1000];

    FILE *pFile;

    printf("Enter the name of the school you wish to view: ");
    scanf(" %[^\n]", name);

    sprintf(filename, "%s.txt", name);
    pFile=fopen(filename, "r");

    if(pFile == NULL){
        printf("\nCould not open file\n");
        return 1;
    }
    else{

        while(fgets(lines, sizeof(lines), pFile)){
            printf("%s", lines);
        }
    }
    fclose(pFile);
}
