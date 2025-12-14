#include<stdio.h>
void descend(int []);
void ascend(int []);
void printArray(int []);
int main (){

    int num[5], asc[5], desc[5];
    int i;

    printf("Enter 5 numbers\n");
    for(i = 0; i < 5; i++){
        printf("%d: ",i+1);
        scanf("%d", &num[i]);
        asc[i]=num[i];
        desc[i]=num[i];
    }
    printf("\n");

    printf("Your numbers are: ");
    printArray(num);

    ascend(asc);
    descend(desc);

    printf("Your numbers in descending order are: ");
    printArray(desc);

    printf("Your numbers in ascending order are: ");
    printArray(asc);

    return 0;
}
void ascend(int n[]){
    int i,j,z;
     for (i = 0; i < 5 - 1; i++) {
        for (j = i + 1; j < 5; j++) {
            if (n[i] > n[j]) {
                z = n[i];
                n[i] = n[j];
                n[j] = z;
            }
        }
    }
}
void descend(int n[]){
    int i,j,z;
     for (i = 0; i < 5 - 1; i++) {
        for (j = i + 1; j < 5; j++) {
            if (n[i] < n[j]) {
                z = n[i];
                n[i] = n[j];
                n[j] = z;
            }
        }
    }
}
void printArray(int n[]){
    int i;
    for(i = 0; i < 5; i++){
        printf("%d ", n[i]);
    }
    printf("\n");

}
