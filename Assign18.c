//Q1

#include<stdio.h>
void f1()
{
    int i,j;
    for(i=1;i<=4;i++)
    {
        for(j=1;j<=7;j++)
        {
            if(j>=5-i && j<=3+i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q2

void f2()
{
    int i,j;
    for(i=1;i<=4;i++)
    {
        for(j=1;j<=7;j++)
        {
            if(j>=i&&j<=8-i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q3

void f3()
{
    int i,j;
    for(i=1;i<=4;i++)
    {
        for(j=1;j<=7;j++)
        {
            if(j>=5-i&&j<=3+i&&(i+j)%2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q4

void f4()
{
    int i,j,k;
    for(i=1;i<=4;i++)
    {
        k=1;
        for(j=1;j<=7;j++)
        {
            if(j>=5-i && j<=3+i)
            {
                printf("%d",k);
                j<4?k++:k--;
            }
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q5

void f5()
{
    int i,j;
    char k;
    for(i=1;i<=4;i++)
    {
        k='A';
        for(j=1;j<=7;j++)
        {
            if(j>=i&&j<=8-i)
                printf("%c",k++);
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q6

void f6()
{
    int i,j;
    char k;
    for(i=1;i<=4;i++)
    {
        k='A';
        for(j=1;j<=7;j++)
        {
            if(j>=i&&j<=8-i)
            {
                printf("%c",k);
                j<4?k++:k--;
            }
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q7

void f7()
{
    int i,j,k,flag;
    for(i=1;i<=5;i++)
    {
        flag=1;
        k=1;
        for(j=1;j<=9;j++)
        {

            if(j>=6-i&&j<=4+i)
            {
                if(flag)
                {
                    printf("%d",k);
                    j<5?k++:k--;
                }
                else
                {
                    printf(" ");
                    if(j==5)
                        k--;

                }
                flag=1-flag;
            }
            else
                printf(" ");
            
        }
        printf("\n");
    }
}


//Q8

void f8()
{
    int i,j;
    for(i=1;i<=4;i++)
    {
        for(j=1;j<=7;j++)
        {
            if(j<=5-i || j>=3+i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}


//Q9

void f9()
{
    int i,j,k;
    for(i=1;i<=4;i++)
    {
        k=1;
        for(j=1;j<=7;j++)
        {
            if(j<=5-i || j>=3+i)
            {
                printf("%d",k);
                j<4?k++:k--;
            }
            else
            {
                printf(" ");
                if(j==4)
                    k--;
            }
        }
        printf("\n");
    }
}


//Q10

void f10()
{
    int i,j;
    char k;
    for(i=1;i<=4;i++)
    {
        k='A';
        for(j=1;j<=7;j++)
        {
            if(j<=5-i || j>=3+i)
            {
                printf("%c",k);
                j<4?k++:k--;
            }
            else
            {
                printf(" ");
                if(j==4)
                    k--;
            }
        }
        printf("\n");
    }
}
int main()
{
    f1();
    printf("\n");
    return 0;
}