#include<stdio.h>

//Q1

int sumN(int n)
{
    if (n==1)
        return 1;
        return n+sumN(n-1);
}

//Q2

int sumOddN(int n)
{
    if (n==1)
        return 1;
    return 2*n-1+sumOddN(n-1);
}

//Q3

int sumEvenN(int n)
{
    if (n==1)
        return 2;
    return 2*n+sumEvenN(n-1);
}


//Q4

int sumSquareN(int n)
{
    if (n==1)
        return 1;
    return n*n+sumSquareN(n-1);
}

//Q5

int sum_of_digits(int n)
{
    if (n)
       return n%10+sum_of_digits(n-1);
    return 0;
}


int main()
{
    sum_of_digits(123);
    return 0;
}