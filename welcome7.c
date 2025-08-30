//Q1

/*#include<stdio.h>
int main()
{
    printf("*");
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int j;
    for (j=1; j<=5; j++)
    {
        printf("*");
    }
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int i,j;
    for (i=1; i<=3; i++)
    {
        for (j=1; j<=5; j++)
        {
            printf("*");
        }
        printf("\n");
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
            for (j=1; j<=2; j++)
            {
                printf("*");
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
                printf("*");
            }
            printf("\n");
        }
    }
    return 0;
}*/

//Q6


#include<stdio.h>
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
}

//Q7

/*#include<stdio.h>
int main()
{
    int i,j;
    for (i=1; i<=4; i++)
    {
        for (j=1; j<=4; j++)
        {
            if (j<=5-i)
            printf("*");
            else
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}*/