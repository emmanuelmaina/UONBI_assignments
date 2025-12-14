#include<stdio.h>
int main (){

    int num[] = {1,2,3,4,5,6};
    int length = sizeof(num) / sizeof(num[0]);
    for(int i=0; i < length; i++){
        printf("%d\n", num[i]);
    }
}
