#include<stdio.h>
int main()
{
    int matrix1[3][3];
    int matrix2[3][3];
    int result[3][3];
    int i, j;
   for(i=0;i<3;i++)
   {
       printf("Enter the values of the first row of matrix 1\n");
       for(j=0;j<3;j++)
       {
           scanf("%d", &matrix1[i][j]);
       }
   }
   int x,y;
    for(x=0;x<3;x++)
   {
       printf("Enter the values of the first row of matrix 2\n");
       for(y=0;y<3;y++)
       {
           scanf("%d", &matrix2[x][y]);
       }
   }

    /*for(i=0;i<3;i++)
   {
       printf("Enter the values of the first row of matrix 2\n");
       for(j=0;j<3;j++)
       {
           scanf("%d", &matrix1[i][j]);
       }*/


int a, b;
 for(a=0;a<3;a++)
   {
       //printf("Enter the values of the first row of matrix 1\n");
       for(b=0;b<3;b++)
       {
         result[a][b]=matrix1[a][b]+matrix2[a][b];
         printf("%d ",result[a][b]);
       }
       printf("\n");
   }
    //matrix1={{23,44,67},{20,45,37},{21,56,23}};
    //matrix2={{10,11,12},{13,14,15},{21,56,23}};
    return 0;
}

