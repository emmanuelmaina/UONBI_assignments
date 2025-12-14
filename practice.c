#include<stdio.h>
typedef char String[30];

int main(){
    int matrix[2][2] ={{1, 2},
                       {3, 6}};
    float det = ((matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]));
    printf("%.2f", det);
}


