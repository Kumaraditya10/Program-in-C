/*1. Write a program to check whether a given number is positive or non positive.*/

/*#include<stdio.h>
int main(){
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);

    if(x>0)
    {
        printf("Positive");
    }

    if(x<=0)
    {
        printf("Non Positive");
    }

    return 0;
}*/


/*2. Write a program to check whether a given number is positive or non positive.*/

/*#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);

    if(x>0)
    {
        printf("Positive");
    }

    else
    {
        printf("Non Positive");
    }
    return 0;
}*/


/*3. Write a program to check whether a given number is positive or non positive.*/

#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);

    x>0? printf("Positive"): printf("Non Positive");
    return 0;
}