#include<stdio.h>
int f1()
{
    int A[10],i,t,r; 
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    for(r=0; r<=9; r++) 
    {
        for(i=0; i<=9-r; i++) 
           if(A[i]>A[i+1])
           {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
           }
    }
    for(i=0; i<=9; i++)
    printf("%d ",A[i]);
}

int f2()
{
    int A[10],i,t,r; 
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    for(r=0; r<=2; r++) 
    {
        for(i=0; i<=9-r; i++) 
           if(A[i]>A[i+1])
           {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
           }
    }
    printf("Second largest number is %d ",A[8]);
}

int f3()
{
    int A[10],i,t,r; 
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    for(r=0; r<=2; r++) 
    {
        for(i=0; i<=9-r; i++) 
           if(A[i]<A[i+1])
           {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
           }
    }
    for(i=0; i<=9; i++)
    printf("Second smallest is %d ",A[8]);
}

int f4()
{
    int A[10],i,t,r; 
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    for(r=0; r<=9; r++) 
    {
        for(i=0; i<=9-r; i++) 
           if(A[i]<A[i+1])
           {
            t=A[i];
            A[i]=A[i+1];
            A[i+1]=t;
           }
    }
    for(i=0; i<=9; i++)
    printf("%d ",A[i]);
}

int f5()
{
    int A[10],B[10],i;
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
        scanf("%d",A[i]);
    for(i=0; i<=9; i++)
       B[i]=A[i];
    for(i=0; i<=9; i++)
       printf("%d",B[i]);
}

int main()
{
    f5();
    return 0;
}