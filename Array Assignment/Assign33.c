#include<stdio.h>
void f1()
{
    int A[3] [3], B[3] [3], C[3] [3], i, j;
    printf("Enter 9 numbers of first matrix : ");
    for(i=0; i<=2; i++)
       for(j=0; j<2; j++)
       scanf("%d",&A[i][j]);
    printf("Enter 9 numbers of first matrix : ");
    for(i=0; i<=2; i++)
       for(j=0; j<2; j++)
       scanf("%d",&B[i][j]);

       for(i=0; i<=2; i++)
          for(j=0; j<=2; j++)
          C[i][j]=A[i][j]+B[i][j];

    printf("Sum of matrices is : ");
    for(i=0; i<=2; i++)
    {
        for(j=0; j<=2; i++)
        printf("%d",C[i][j]);
    }
}
void f2()
{
    int A[3] [3], B[3] [3], C[3] [3], i, j,sum,k;
    printf("Enter 9 numbers of first matrix : ");
    for(i=0; i<=2; i++)
       for(j=0; j<2; j++)
       scanf("%d",&A[i][j]);
    printf("Enter 9 numbers of first matrix : ");
    for(i=0; i<=2; i++)
       for(j=0; j<2; j++)
       scanf("%d",&B[i][j]);

       for(i=0; i<=2; i++)
          for(j=0; j<=2; j++)
          {
            for(k=0, sum=0; k<=2; k++)
            {
                sum=sum+A[i][k]*B[i][k];
                C[i][j]=sum;
            }
          }
    for(i=0; i<=2; i++)
    {
        for(j=0; j<=2; i++)
        printf("%d",C[i][j]);
        printf("\n");
    }
}
