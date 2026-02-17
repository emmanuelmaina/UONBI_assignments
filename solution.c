//Reg No: SCS3/2605/2025

#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int id;
    char owner_name[30];
    float consumption;
    float amount;
}House;

void addData();
void displayData(House hs[],int size);
void displayAverage(House hs[],int size);
float total(House hs[],int size);
int highest(House hs[],int size);
int lowest(House hs[],int size);


int main(){
    int choice;
  //  int count = 0;

    printf("Select a choice(1 - 4)\n");
    printf("1. Enter household data\n");
    printf("2. Display all households with their bills\n");
    printf("3. Compute and display the average water consumption\n");
    printf("4. Exit\n");
    scanf("%d", &choice);

    do{
        switch(choice){
        case 1:
            addData();
            break;
        case 2:
            displayData();
            break;
        case 3:
            displayAverage();
            break;
        case 4:
            printf("Thank you for using our services\n");
            choice = 4;
            break;
        default:
            printf("Invalid choice!Try again!\n");
        }

    }while(choice != 4);

    return 0;
}
void addData(){
    int i,amount;
    char choice;

    printf("Enter the number of households you want to store: ");
    scanf("%d", &n);

    House hs[n];

    for(i = 0; i < n; i++){
        if(i > 0){
            getchar();
        }
        printf("Enter your household ID: ");
        scanf(" %[^\n]s", hs[i].id);
        printf("Enter your name: ");
        scanf(" %[^\n]s", hs[i].owner_name);
        printf("Enter your household's monthly consumption: ");
        scanf("%f", &hs[i].consumption);

        hs[i].amount = total(hs, n);
    }

    lowest(hs, n);
    highest(hs, n);
}
float total(House hs[],int size){
    float totalBill = 0;
    int i;

    for(i = 0; i < size; i++){
        if(hs[i].consumption >= 0 && hs[i].consumption <= 10){
            totalBill = 50 * hs[i].consumption;
        }else if(hs[i].consumption > 10 &&hs[i].consumption <= 30){
            totalBill = 50 * 10 + 75 * hs[i].consumption;
        }else if(hs[i].consumption > 30){
            totalBill = 50 * 10 + 75 * 20 + 50 * hs[i].consumption;
        }
    }
    return totalBill;
}
void displayData(){
    for(int i = 0; i < n; i++){
        printf("Household Id: %s",hs[i].household_id);
        printf("Owner: %s",hs[i].owner_name);
        printf("Water consumption: %f",hs[i].consumption);
        printf("Amount: %f",hs[i].amount);
    }
}
void displayAverage(House hs[],int size){
    float sum = 0, avg = 0;
    int i;

    for(i = 0; i < size; i++){
        sum = hs[i].consumption;
    }
    avg = sum / size;
    printf("The average water consumption of the houses is: %f", avg);
}
int highest(House hs[],int size){
    float high = 0;
    int i;

    for(i = 0; i < size; i++){
        if(hs[i].amount > low){
            high = hs[i].amount;
        }
    }

    return high;
}
int lowest(House hs[],int size){

    float low = 0;
    int i;

    for(i = 0; i < size; i++){
        if(hs[i].amount < low){
            low = hs[i].amount;
        }
    }
    return low;
}
