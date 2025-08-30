//Q1

/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    if (x>0)
    {
        printf("Positive");
    }
    else if (x<0)
    {
        printf("Negative");
    }
    else
    {
        printf("Zero");
    }
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character\n");
    scanf("%c",&ch);
    if (ch>='a'&&ch>='z')
    {
        printf("Lower case alphebet");
    }
    else if (ch>='A'&&ch>='Z')
    {
        printf("Uppercase alphabet");
    }
    else if (ch>='0'&&ch<='9')
    {
        printf("Digit");
    }
    else
    {
        printf("Special character");
    }
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter lengths of slids of a triangle\n");
    scanf("%d %d %d",&a,&b,&c);
    if (a+b>c && a+c>b && b+c>a)
    {
        printf("Valid Triangle");
    }
    else
    {
        printf("Not a valid triangle");
    }

    return 0;
}*/


//Q4

#include<stdio.h>
int main()
{
    int month;
    printf("Enter month number\n");
    scanf("%d",&month);
}