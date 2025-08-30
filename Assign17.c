//Q1

/*#include<stdio.h>
int main()
{
    int i,j;
    {
        for (i=1; i<=5; i++)
        {
            for (j=1; j<=5; j++)
            {
                if (j<=i)
                printf("*");
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int i,j;
    {
        for (i=1; i<=5; i++)
        {
            for (j=1; j<=5; j++)
            {
                if (j>=6-i)
                printf("*");
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int i,j;
    {
        for (i=1; i<=5; i++)
        {
            for (j=1; j<=5; j++)
            {
                if (j<=6-i)
                printf("*");
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int i,j;
    {
        for (i=1; i<=5; i++)
        {
            for (j=1; j<=5; j++)
            {
                if (j>=i)
                printf("*");
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q5

/*#include<stdio.h>
int main()
{
    int i,j;
    {
        for (i=1; i<=5; i++)
        {
            for (j=1; j<=5; j++)
            {
                if (j<=i)
                printf("%d ",j);
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q6

/*#include<stdio.h>
int main()
{
    int i,j,k;
    {
        for (i=1; i<=4; i++)
        {
            k=i;
            for (j=1; j<=4; j++)
            {
                if (j<=i)
                printf("%d ",k--);
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q7

/*#include<stdio.h>
int main()
{
    int i,j;
    char k;
    {
        for (i=1; i<=5; i++)
        {
            k='A';
            for (j=1; j<=5; j++)
            {
                if (j>=i)
                printf("%c",k++);
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q8

/*#include<stdio.h>
int main()
{
    int i,j,k=1;
    {
        for (i=1; i<=4; i++)
        {
            for (j=1; j<=4; j++)
            {
                if (j<=i)
                printf("%d",k++);
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q9

/*#include<stdio.h>
int main()
{
    int i,j;
    char k;
    {
        for (i=1; i<=5; i++)
        {
            k=64+i;
            for (j=1; j<=5; j++)
            {
                if (j>=i)
                printf("%c",k++);
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}*/


//Q10

#include<stdio.h>
int main()
{
    int i,j;
    {
        for (i=1; i<=5; i++)
        {
            for (j=1; j<=5; j++)
            {
                if (i==1||i==5||j==1||j==5)
                printf("*");
                else
                printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}