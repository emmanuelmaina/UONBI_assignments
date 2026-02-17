#include<stdio.h>

int main(){
//    int x[10] = {4,6,2,3,1,8,10,9,2,5};
//    int i;
//    int min1 = x[0], min2 = x[0];
//
//    for(i=0; i<10; i++){
//        if(x[i] < min1){
//            min2 = min1;
//            min1 = x[i];
//        }else if(x[i] < min2 && x[i] > min1){
//            min2 = x[i];
//        }
//    }
//    printf("%d  %d", min1, min2);

//    char c ; /* we will store the characters we
//    read here.*/
//    char my_string[100]; /* we will store the
//    characters we read in this array*/
//    int counter ;/*This will help us to keep
//    track of the point in the array where we
//    are */
//    printf("Enter your string of characters and terminate by pressing enter ");
//    counter=0;
//
//    do
//    {
//        c=getchar();
//        my_string[counter]=c;
//        counter=counter+1;
//    }while (c!='\n'); /* we continue reading
//    while the character
//    we read is not an end of line character*/
//    my_string[counter]='\0';
//     /* put a string
//    terminating character at the end of the
//    string (null character)*/
//    printf("%s",my_string);

    char c = getchar();
    printf("%c", c);
    return 0;
}
