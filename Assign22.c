//Q1

#include<stdio.h>
int fact (int n)
{
    int f=1;
    while(n)
    {
        f=f*n;
        n--;
    }
    return f;
}


//Q2

#include<stdio.h>
int combi (int n,int r)
{
    return fact(n)/fact(n-r)/fact(r);
}


//Q3

#include<stdio.h>
int arrang (int n,int r)
{
    return fact(n)/fact(n-r);
}


//Q4

#include<stdio.h>
int isDigitPresent (int num,int digit)
{
    int r;
    while(num)
    {
        r=num%10;
        if (r==digit)
        return 1;
        num=num/10;
    }
    return 0;
}


//Q5

#include<stdio.h>
void printPrimeFactors (int n)
{
    int i=2;
    while (n>1)
    {
        while(n%i==0)
        {
            printf("%d",i);
            n/=i;
        }
    }
    i++;
}

int main()
{
    printf("Factorial is %d",fact(5));
    return 0;
}