#include<stdio.h>
void square(int *n){
    *n = *n * *n;
}
void cube(int *n){
    *n= *n * *n * *n;
}

int main (){

    int x, y;
    int *px, *py;
    px = &x;
    py = &y;

    printf("Enter the number you want to be squared: ");
    scanf("%d", &x);
    printf("Enter the number you want to be cubed: ");
    scanf("%d", &y);

    square(px);
    cube(py);

    printf("The square of the number %d\n",x);
    printf("The cube of the number %d\n", y);


    return 0;
}

