#include<stdio.h>

void multiply(int x, int y);
int main (){

    int a = 7, b = 4, z = 0;
    multiply(a, b);
   // printf("%d", z);

    return 0;
}
void multiply(int x, int y){
    //    int result;
    //    result = x * y;
    //    return result;
    printf("%d", x*y);
}
