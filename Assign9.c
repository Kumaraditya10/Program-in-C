//Q1

/*#include<stdio.h>
int main()
{
    float cp,sp,profit,per;
    printf("Enter cost price of the product\n");
    scanf("%f",&cp);
    printf("Enter selling price of the product\n");

    scanf("%f",&sp);
    profit=sp-cp;
    if (profit>=0)
    {
        per = profit/cp*100;
        printf("Profit percentage is %f",per);
    }
        else
        {
            per = -profit/cp*100;
            printf("Loss percentage is %f",per);
        }
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int m1,m2,m3,m4,m5;
    printf("Enter marks of five subjects\n");
    scanf("%d %d %d %d",&m1,&m2,&m3,&m4,&m5);
    
    if (m1>=33&&m2>=33&&m3>=33&&m4>=33&&m5>=33)
    {
        printf("Result PASS");
    }
    else
    {
        printf("Result FAIL");
    }
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character\n");
    scanf("%c",&ch);

    if (ch>='a'&&'z')
    {
        printf("Lowecase alphabet");
    }
    else if (ch>='A'&&'Z')
    {
        printf("Uppercase alphabet");
    }
    else
    {
        printf("Other symbol");
    }
    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    if (x%2==0&&x%3==0)
    {
        printf("Yes it is divisible");
    }
    else
    {
        printf("No,it is not divisible");
    }
    return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    if (x%3==0&&x%7==0)
    {
        printf("Yes it is divisible");
    }
    else
    {
        printf("No,it is not divisible");
    }
    return 0;
}