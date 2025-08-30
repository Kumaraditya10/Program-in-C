#include<stdio.h>
int getMax(int A[],int size)
{
    int i,max;
    max = A[0];
    for(i=1; i<size; i++)
       if(max<A[i])
          max=A[i];
    return max;
}

int getMin(int A[],int size)
{
    int i,min;
    min = A[0];
    for(i=1; i<size; i++)
       if(min>A[i])
          min=A[i];
    return min;
}
void sort(int A[], int size)
{
    int i,t,r;
    for(r=1; r<size; r++)
    {
        for(i=0; i<size-r; i++) 
        {
            if(A[i]>A[i+1]) 
            {
                t=A[i];
                A[i]=A[i+1];
                A[i+1]=t;
            }
        }
    }
}
void rotateArray(int A[],int size, int n, int d) 
{
    int i,t;
    if(d>0)
    {
        while(n)
        {
            t=A[size-1];
            for(i=size-1; i>0; i--)
                A[i]=A[i-1];
                A[0]=t;
                n--;
        }
    }
    else
    {
        while(n)
        {
            t=A[0];
            for(i=0; i<size; i++)
               A[i]=A[size-1];
               A[size-1]=t;
               n--;
        }
    }
}
int adjencentDuplicate(int A[], int size)
{
    int i;
    for(i=0; i<size; i++)
        if(A[i]==A[i+1])
           return A[i];
    return-1;
}