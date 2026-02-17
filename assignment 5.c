#include<stdio.h>
int main (){

    int num[] = {1,2,33,4,3424325,6333};
    int length = sizeof(num) / sizeof(num[0]);
    for(int i=0; i < length; i++){
        printf("%d\n", num[i]);
    }
}
