//Q1

/*#include<stdio.h>
int main()
{
    float INR,USD;
    printf("Enter amount in INR\n");
    scanf("%f",&INR);
    USD=INR/84.23;
    printf("%f INR == %f USD",INR,USD);

    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int x,r;
    printf("Enter a number\n");
    scanf("%d",&x);
    r=x%10;
    x=x/10;
    x=r*100+x;

    printf("%d",x);
    return 0;

}*/


//Q3

/*#include<stdio.h>
int main()
{
    int x;
    x=10>8>4;
    printf("%d",x);
    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int x;
    x=!2>-2;
    printf("%d",x);
    return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int x;
    x=3<0&&5>0;
    printf("%d",x);
    return 0;
}