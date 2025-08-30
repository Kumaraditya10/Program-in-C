//Q1

/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    if(x>99&&x<1000)
    {
        printf("%d is a three digit number",x);
    }
    else
    {
        printf("%d is not a three digit number",x);
    }

    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter two numbers\n");
    scanf("%d %d",&x,&y);

    if(x>y)
    {
        printf("%d",x);
    }
    else
    {
        printf("%d",y);
    }

    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter values of a,b,c,d\n");
    scanf("%d %d %d",&a,&b,&c);
    d=b*b-4*a*c;

    if(d>0)
    
        printf("Real and distint roots");
        else if(d>0)
        printf("Imaginary Roots");
    else
    
        printf("Real and Equal roots");
    

    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int year;
    printf("Enter an year\n");
    scanf("%d",&year);
    if(year%100==0)
    {
        if(year%400==0)
        printf("Leap year");
        else
        printf("Not a leap year");
    }    
        else
        {
            if(year%4==0)
            printf("Leap year");
            else
            printf("Not a leap year");
        }

    return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers\n");
    scanf("%d %d %d",&a,&b,&c);
    printf("%d",a>b? a>c?a:c:b>c?b:c);

    return 0;
}