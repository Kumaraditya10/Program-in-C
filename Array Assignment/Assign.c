#include<stdio.h>
int f1()
{
    int A[10], i, sum = 0;
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    for(i=0; i<=9; i++)
       sum=sum+A[i];
    printf("Sum is %d",sum);
}

int f2()
{
    int A[10], i, sum=0;
    float avg;
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    for(i=0; i<=9; i++)
       sum=sum+A[i];
       avg=sum/10.0;
      printf("Avg of 10 number is %f",avg);
}

int f3()
{
    int A[10],i,sumEven=0, sumOdd=0;
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
        scanf("%d",&A[i]);
    for(i=0; i<=9; i++)
        if(A[i]%2==0)
        sumEven=sumEven+A[i];
        else
        sumOdd=sumOdd+A[i];
    printf("Sum of even number is %d\n",sumEven);
    printf("Sum of odd number id %d\n",sumOdd);
}

int f4()
{
    int A[10],i,max;
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
        scanf("%d",&A[i]);
        max=A[0];
    for(i=1; i<=9; i++)
       if(max<A[i])
          max=A[i];
    printf("Maximum number is %d",max);
}

int f5()
{
    int A[10],i,min;
    printf("Enter 10 numbers : ");
    for(i=0; i<=9; i++)
       scanf("%d",&A[i]);
    min=A[0];
    for(i=1; i<=9; i++)
       if(min>A[i])
       min=A[i];
    printf("Minimum number is %d",min);
}
int main()
{
    f5();
    return 0;
}
