#include<stdio.h>

int main (){

    int x, y, z;
    int *px, *py;
    px = &x;
    py = &y;

    printf("Enter the first number: ");
    scanf("%d", &x);
    printf("Enter the second number: ");
    scanf("%d", &y);

    printf("The numbers you have entered are:\n", x, y);
    printf("%d\n", x);
    printf("%d\n", y);

    z = *px;
    *px = *py;
    *py = z;
    printf("The numbers in reverse are:\n");
    printf("%d\n", x);
    printf("%d\n", y);

    return 0;
}
