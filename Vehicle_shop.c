#include<stdio.h>
#include<string.h>

typedef struct{
    char itemName[20];
    int qty;
    float cost;
    float total;
}Vehicle;

void addDetails();
int generateInvoice();

int main(){
        int choice;


    do{
        printf("***********VEHICLE SHOP***********\n");
        printf("Select an option to continue\n");
        printf("1. Add item\n");
        printf("2. Generate invoice\n");
        printf("3. Exit the program\n");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                addDetails();
                break;
            case 2:
                generateInvoice( );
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

void addDetails(){
    char customerName[30], date[15], filename[40];
    int i, n;
    float sum = 0;

    printf("Enter the name of the customer:\n");
    scanf(" %[^\n]", customerName);
    printf("Enter the date of purchase:\n");
    scanf(" %[^\n]", date);

    printf("Enter the number of items to purchase:\n");
    scanf("%d", &n);

    Vehicle car[n];

    for(i = 0; i < n; i++){
        printf("Enter the name of the item:\n");
        scanf("  %[^\n]", car[i].itemName);
        printf("Enter the number of the item you would like to purchase:\n");
        scanf("%d", &car[i].qty);
        printf("Enter the cost of the item:\n");
        scanf("%f", &car[i].cost);
        printf("\n");

        car[i].total = car[i].qty * car[i].cost;
        sum += car[i].total;
    }

    FILE *pFile;
    sprintf(filename, ".//files//%s.txt", customerName);
    pFile = fopen(filename, "w");

    if(pFile == NULL){
        printf("COULD NOT OPEN FILE!\n");
    }else{
        fprintf(pFile, "%-14s: %s\n", "Customer Name", customerName);
        fprintf(pFile, "%-14s: %s\n", "Date", date);

        fprintf(pFile, "--------------------------------------------------\n");
        fprintf(pFile, "%-20s %-3s %-7s %-9s\n", "Item", "Qty", "Cost", "Amount");
        for(i = 0; i < n; i++){
            fprintf(pFile, "%-20s %-3d %-7.2f %-9.2f\n", car[i].itemName, car[i].qty, car[i].cost , car[i].total);
        }
        fprintf(pFile, "--------------------------------------------------\n");
        fprintf(pFile, "TOTAL: Ksh.%.2f\n", sum);
    }
    fclose(pFile);
}
int generateInvoice(){
    char name[30];
    char filename[40];
    char lines[1000], ch;

    FILE *pFile;

    printf("Enter the name of the customer to generate invoice: ");
    scanf(" %[^\n]", name);

    sprintf(filename, ".//shop//%s.txt", name);
    pFile=fopen(filename,"r");
    if(pFile == NULL){
        //perror("fopen");
        printf("\nCOULD NOT OPEN FILE!\n");
        return 1;
    }
    else{
        while ((ch = fgetc(pFile)) != EOF) {
        putchar(ch);
    }

//        while(fgets(lines, sizeof(lines), pFile)){
//            printf("%s", lines);
//        }
    }
    fclose(pFile);
}
