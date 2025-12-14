#include<stdio.h>
#include<string.h>

void addCustomer();
int displayCustomer();

typedef struct{
    char itemName[20];
    int qty;
    float cost;
    float total;
}Item;

int main(){
     int choice;


    do{
        printf("******SHOP INVOICE MANAGEMENT******\n");
        printf("Select an option to continue\n");
        printf("1. Add customer invoice\n");
        printf("2. View customer invoice\n");
        printf("3. Exit the program\n");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                addCustomer();
                break;
            case 2:
                displayCustomer();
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
void addCustomer(){
    char name[30],phoneNo[15],filename[30];
    static int n;
    int i;

    printf("Enter the name of the customer: ");
    scanf(" %[^\n]s", name);
    printf("Enter the customer's phone number: ");
    scanf(" %[^\n]s", phoneNo);

    printf("Enter the number of items of are purchasing: ");
    scanf("%d", &n);
    Item itemList[n];

    for(i = 0; i < n; i++){
    printf("Enter the item being purchased: ");
    scanf(" %[^\n]s", itemList[i].itemName);
    printf("Enter the quantity being purchased: ");
    scanf("%d", &itemList[i].qty);
    printf("Enter the cost of each item: ");
    scanf("%f", &itemList[i].cost);
    itemList[i].total = itemList[i].qty * itemList[i].cost;
    }

    FILE *pFile;
    sprintf(filename, ".\\files2\\%s.txt", name);
    pFile=fopen(filename,"w");

    if(pFile == NULL){
        printf("Could not open file");
    }else{
        fprintf(pFile, "%-13s %s\n", "Name:", name);
        fprintf(pFile, "%-13s %s\n", "Phone No.:", phoneNo);

        fprintf(pFile,"\n---------------------------------------------\n");
        fprintf(pFile, "%-10s %-4s %-6s %-7s\n","Item", "Qty", "Cost", "Total");
        for(i = 0; i < n; i++){
            fprintf(pFile, "%-10s %-4d %-6.2f %-7.2f\n",itemList[i].itemName, itemList[i].qty, itemList[i].cost, itemList[i].total
                    );
        }
        fprintf(pFile,"\n---------------------------------------------\n");
    printf("File was created successfully\n");

    }

    fclose(pFile);
}
int displayCustomer(){
    char name[30];
    char filename[20];
    char lines[1000];

    FILE *pFile;

    printf("Enter the customer's name to view: ");
    scanf(" %[^\n]s", name);

    sprintf(filename, ".\\files2\\%s.txt", name);
    pFile=fopen(filename,"r");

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

