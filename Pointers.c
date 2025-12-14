//#include<stdio.h>
//int calculate(int *);
//int main()
//{
//int marks=90;
//int new_mark= calculate(&marks);
//printf("The original mark is %d\n",marks);
//printf("The modified mark %d\n",new_mark);
//return 0;
//}
//int calculate(int *a)
//{
//*a=*a+10;
//return *a;
//}
#include<stdio.h>
int calculate(int );
int main()
{
int marks=90;
int new_mark=calculate(marks);
printf("The original mark is %d\n",marks);
printf("The modified mark %d\n",new_mark);
return 0;
}
int calculate(int a)
{
a=a+10;
return a;
}
