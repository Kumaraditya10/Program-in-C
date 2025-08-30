//Q1

/*#include<stdio.h>
int main()
{
    int i,x;
    for (x=2; x<100; x++)
    {
        for (i=2; i<x; i++)
             if (x%i==0)
             break;
             if (i==x)
             printf("%d ",x);
    }
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int i,x,a,b;
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);
    for (x=a+1; x<b; x++)
    {
        for (i=2; i<x; i++)
             if (x%i==0)
             break;
             if (i==x)
             printf("%d ",x);
    }
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int i,x,num;
    printf("Enter a number\n");
    scanf("%d",&num);

    for (x=num+1 ;x; x++)
    {
        for (i=2; i<x; i++)
            if (x%i==0)
            break;
            if (i==x)
            {
                printf("%d",x);
                break;
            }
    }
    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int a,b,H;
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);

    for (H=a<b?a:b; H>=1; H--)
         if (a%H==0 && b%H==0)
         break;
         printf("HCF is %d",H);
    return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int a,b,H;
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);

    for (H=a<b?a:b; H>=1; H--)
         if (a%H==0 && b%H==0)
    break;
    if (H==1)
    printf("%d and %d are co-prime numbers",a,b);
    else
        printf("%d and %d are not co-prime numbers",a,b);

    return 0;
}