#include<stdio.h>

void createMatrix();
void addMatrices(int arr[3][3]);
void displayDiagonal(int arr[3][3]);
void sumElements(int arr[3][3]);
void max(int arr[3][3]);
void min(int arr[3][3]);

int main(){
    createMatrix();
    return 0;
}
void createMatrix(){
    int arr[3][3], i, j;
    char choice;

    printf("Enter value for:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Enter (y) if you wish to add two matrices,else enter(n): ");
    scanf(" %c", &choice);

    if(choice == 'y'){
        addMatrices(arr);
    }else{
        displayDiagonal(arr);
        sumElements(arr);
        max(arr);
        min(arr);
    }
}
void addMatrices(int arr[3][3]){
    int arr2[3][3], i, j;
    int sum[3][3] = {0};

    printf("Enter values for second matrix:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("[%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
         sum[i][j] =  arr[i][j] + arr2[i][j];
        }
    }
    printf("The sum of the 2 matrices is:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
             printf("%02d ", sum[i][j]);
        }
        printf("\n");
    }
    displayDiagonal(sum);
    sumElements(sum);
    max(sum);
    min(sum);
}
void displayDiagonal(int arr[3][3]){
    int i, j;
    printf("The diagonal of the matrix is: ");

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(i == j){
                printf("%d ", arr[i][j]);
            }
        }
    }
    printf("\n");
}

void sumElements(int arr[3][3]){
    int i, j, sum = 0;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            sum += arr[i][j];
        }
    }
     printf("The sum of the elements of the matrix is %d\n", sum);
}
void max(int arr[3][3]){
    int max = 0, i, j;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(arr[i][j] > max){
                max = arr[i][j];
            }
        }
    }
    printf("The maximum element in the matrix is %d\n", max);
}

void min(int arr[3][3]){
    int min = arr[0][0], i, j;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(arr[i][j] < min){
                min = arr[i][j];
            }
        }
    }
    printf("The minimum element in the matrix is %d\n", min);
}
