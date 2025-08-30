//Q1

/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    printf("Sum is %d\n",x/100+x/10%10+x%10);
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    char x='+';
    printf("%d",x);

    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int y;
    float k;
    char ch;
    double d1;
    printf("%d %d %d %d",sizeof(y),sizeof(k),sizeof(ch),sizeof(d1));

    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    printf("%d",x/10*10);

    return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int x,d;
    printf("Enter a number\n");
    scanf("%d",&x);
    printf("Enter a digit\n");
    scanf("%d",&d);
    printf("%d",x*10+d);

    return 0;
}