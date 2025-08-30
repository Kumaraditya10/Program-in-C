//Q1

/*#include<stdio.h>
int main()
{
    int i,sum=1,n;
    printf("Enter a number\n");
    scanf("%d",&n);
    for (i=1; i<=n; i++)
    sum = sum*i;
    printf("Sum is %d",sum);
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int x,count=0;
    printf("Enter a number\n");
    scanf("%d",&x);
    while(x)
    {
        x=x/10;
        count++;
    }
    printf("Total Digits = %d",count);
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int x,i;
    printf("Enter a number\n");
    scanf("%d",&x);
    for (i=2; i<=x-1; i++)
    {
        if (x%i==0)
        break;
    }
       if (i==x)
       printf("Prime Number");
       else
       printf("Not Prime Number");

       return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int a,b,L;
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);
    for (L=a>b? a:b; L<=a*b; L++)
         if (L%a==0 && L%b==0)
         break;
         printf("LCM is %d",L);
         return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int x,y=0,r;
    printf("Enter a number\n");
    scanf("%d",&x);
    while(x)
    {
        r=x%10;
        x=x/10;
        y=y*10+r;
    }
    printf("Reverse is %d",y);
    return 0;
}