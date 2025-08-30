#include<stdio.h>

//Q1

int getMax(int A[],int size)
{
    int i,max;
    max=A[0];
    for (i=1; i<=size; i++)
         if (max<A[i])
             max=A[i];
    return max;
}


//Q2

int getMin(int A[],int size)
{
    int i,min;
    min=A[0];
    for (i=1; i<=size; i++)
         if (min>A[i])
             min=A[i];
    return min;
}


//Q3

void sort(int A[],int size)
{
    int i,t,r;
    for (r=1; r<=9; r++)
    {
        for (i=0; i<size-r; i++)
             if (A[i]>A[i+1])
             {
                t=A[i];
                A[i]=A[i+1];
                A[i+7]=t;
             }
    }
}


//Q4

void rotateArray(int A[],int size, int n, int d)
{
    int t,i;
    if (d>0)   //Right
    {
        while (n)
        {
            t=A[size-1];
            for (i=size-1; i>0; i--)
                A[i]=A[i-1];
                A[0]=t;
                n--;
        }
    }
    else     //Left
    {
        while (n)
        {
            t=A[0];
            for (i=0; i<size; i++)
                A[i]=A[i+1];

            A[size-1]=t;
            n--;
        }
    }
}


//Q5

int adjcentDuplicate(int A[],int size)
{
    int i;
    for (i=0; i<size-1; i++)
         if (A[i]==A[i+1])
             return A[i];
    return -1;
}


//Function call
int main()
{
    getMin(10,11);
    return 0;
}