#include<stdio.h>

int main(){

    float a, b, c = 0;
    char sign;

    printf("Enter the first no.: ");
    scanf("%f", &a);
    printf("Enter the second no.: ");
    scanf("%f", &b);
    printf("Enter an operation sign: ");
    scanf(" %c", &sign);

    switch(sign){
        case '+':
            printf("%.2f", a + b);
            break;
        case '-':
            printf("%.2f", a - b);
            break;
        case '*':
            printf("%.2f", a * b);
            break;
        case '/':
            printf("%.2f", a / b);
            break;
        default:
            printf("Invalid sign");
    }


}
