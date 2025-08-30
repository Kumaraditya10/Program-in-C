#include<stdio.h>

//Q1

void printNEvenReverse(int n)
{
    if (n>0)
    {
        printf("%d ",2*n);
        printNEvenReverse(n-1);
    }
}

//Q2

void printSquare(int n)
{
    if (n>0)
    {
        printSquare(n-1);
        printf("%d ",n*n);
    }
}

//Q3

void dtob(int num)
{
    if (num)
    {
        dtob(num/2);
        printf("%d ",num%2);
    }
}

//Q4

void btoo(int num)
{
    if (num)
    {
        btoo(num/8);
        printf("%d ",num%8);
    }
}

//Q5

void printReverse(int x)
{
    if (x)
    {
        printf("%d ",x%10);
        printReverse(x/10);
    }
}
int main()
{
    printReverse(5463);
    return 0;
}