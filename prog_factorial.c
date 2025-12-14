#include<stdio.h>

int factorial(int num) {
    if (num == 0 || num == 1) {   // base case
        return 1;
    }
    return num * factorial(num - 1);  // recursive call
}

int main() {
    int num = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("The factorial of %d is %d\n", num, factorial(num));
    }

    return 0;
}
