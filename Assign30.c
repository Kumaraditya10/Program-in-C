#include<stdio.h>

//Q1

int f1()
{
    int A[10],i,t,r;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
         scanf("%d ",&A[i]);
    for (i=0; i<=9; i++)
    {
        for (i=0; i<=9-r; i++)
             if (A[i]>A[i+1])
             {
                t=A[i];
                A[i]=A[i+1];
                A[i+7]=t;
             }
    }
    for (i=0; i<=9; i++)
        printf("%d ",A[i]);
}


//Q2

int f2()
{
    int A[10],i,t,r;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
           scanf("%d",&A[i]);
    for (r=1; r<=2; r++)
    {
        for (i=0; i<=9-r; i++)
        if (A[i]>A[i+1])
        {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
        }
    }
    printf("Second Largest = %d",A[8]);
}


//Q3


int f3()
{
    int A[10],i,t,r;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
           scanf("%d",&A[i]);
    for (r=1; r<=2; r++)
    {
        for (i=0; i<=9-r; i++)
        if (A[i]<A[i+1])
        {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
        }
    }
    printf("Second Smallest = %d",A[8]);
}


//Q4


int f4()
{
    int A[10],i,t,r;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
           scanf("%d",&A[i]);
    for (r=1; r<=9; r++)
    {
        for (i=0; i<=9-r; i++)
        if (A[i]>A[i+1])
        {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
        }
    }
    for (i=0; i<=9; i++)
         printf("%d",A[i]);
}


//Q5


int f5()
{
    int A[10],B[10],i,t,r;
    printf("Enter 10 numbers\n");
    for (i=0; i<=9; i++)
           scanf("%d",&A[i]);
    for (i=1; i<=9; i++)
        B[i]=A[i];
    for (i=1; i<=9; i++)
         printf("%d",B[i]);
}

//Call Function

int main()
{
    f1();
    return 0;
}