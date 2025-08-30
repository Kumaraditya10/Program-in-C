#include<stdio.h>

//Q1
int f1()
{
    int A[10],i,sum=0;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
         scanf("%d ",&A[i]);
    for (i=0; i<=9; i++)
         sum=sum+A[i];
    printf("Sum is %d",sum);
}


//Q2

int f2()
{
    int A[10],i,sum=0;
    float avg;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
         scanf("%d ",&A[i]);
    for (i=0; i<=9; i++)
         sum=sum+A[i];
    avg=sum/10.0;
    printf("Sum is %d",avg);
}


//Q3

int f3()
{
    int A[10],i,sumEven=0,sumOdd=0;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
         scanf("%d ",&A[i]);
    for (i=0; i<=9; i++)
        if (A[i]%2==0)
         sumEven=sumEven+A[i];
    else
        sumOdd=sumOdd+A[i];

    printf("Sum of Even numbers is %d\n",sumEven);
    printf("Sum of Odd numbers is %d\n",sumOdd);
}


//Q4

int f4()
{
    int A[10],i,max;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
         scanf("%d",&A[i]);
    max=A[0];
    for (i=0; i<=9; i++)
         if (max<A[i])
             max=A[i];
    printf("Greatest number is %d",max);
}


//Q5

int f5()
{
    int A[10],i,min;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
         scanf("%d",&A[i]);
    min=A[0];
    for (i=0; i<=9; i++)
         if (min>A[i])
             min=A[i];
    printf("Greatest number is %d",min);
}


//Call Function

int main()
{
    f1(9);
    return 0;
}