#include<stdio.h>
#define MAX 50

typedef struct{
    int id;
    char ownerName[30];
    float consumption;
    float bill;
}House;

void addData(House *h, int *count);
void displayAverage(House *h, int count);
void displayData(House *h, int count);
float computeBill(float);
void analysis(House *h, int count);

int main(){
    House hs[MAX];
    int choice;
    int count = 0;


    do{
        printf("Select a choice(1 - 4)\n");
        printf("1. Enter household data\n");
        printf("2. Display all households with their bills\n");
        printf("3. Compute and display the average water consumption\n");
        printf("4. Exit\n");
        scanf("%d", &choice);

        switch(choice){
        case 1:
            addData(hs, &count);
            break;
        case 2:
            displayData(hs, count);
            analysis(hs, count);
            break;
        case 3:
            displayAverage(hs, count);
            break;
        case 4:
            printf("Thank you for using our services\n");
            //choice = 4;
            break;
        default:
            printf("Invalid choice!Try again!\n");
        }

    }while(choice != 4);


    return 0;
}
void addData(House *h, int *count){
    if(*count >= MAX){
        printf("Maximum households reached");
        return;
    }

     printf("Enter your household ID: ");
     scanf(" %d", &h[*count].id);
     printf("Enter your name: ");
     scanf(" %[^\n]", h[*count].ownerName);
     printf("Enter your household's monthly consumption: ");
    scanf("%f", &h[*count].consumption);

    h[*count].bill = computeBill(h[*count].consumption);
    (*count)++;
}

float computeBill(float consumption){
    float bill = 0;

    if(consumption >= 0 && consumption <= 10){
        bill = consumption * 50;
    }else if(consumption > 10 && consumption <= 30){
        bill = 10 * 50 + ((consumption - 10) * 75);
    }else if(consumption > 30){
        bill = 10 * 50 + 20 * 75  +((consumption - 30) * 100);
    }

    return bill;
}

void displayData(House *h, int count){
    int i;
    printf("%-10s %-15s %-6s %-10s\n", "ID", "Name",
    "Consumption", "Bill");

    for(i = 0; i < count; i++){
        printf("%-10d %-15s %-6f %-10f",h[i].id, h[i].ownerName,
        h[i].consumption, h[i].bill);
    }
}

void displayAverage(House *h, int count){
    float sum = 0;
    int i;

     for(i = 0; i < count; i++){
        sum += h[i].consumption;
     }

    if (count > 0)
        printf("Average Water Consumption = %.2f\n", sum / count);
    else
        printf("No records available.\n");
}

void analysis(House *h, int count){
    int max = 0, min = 0;
    int i;

    for(i = 0; i < count; i++) {
        if(h[i].bill > h[max].bill){
            max = i;
        }
         if(h[i].bill < h[min].bill){
            min = i;
        }
    }
    printf("Lowest Bill:%s Ksh.%.2f\n", h[min].ownerName, h[min].bill);
    printf("Highest Bill:%s Ksh.%.2f\n", h[max].ownerName, h[max].bill);

}
