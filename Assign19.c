//Q1
/*#include<stdio.h>
int main()
{
    int month;
    printf("Enter a month number\n");
    scanf("%d",&month);

    switch(month)
    {
        case 1:
        printf("31 days\n");
        break;

        case 2:
        printf("28 or 29 days\n");
        break;

        case 3:
        printf("31 days\n");
        break;

        case 4:
        printf("30 days\n");
        break;

        case 5:
        printf("31 days\n");
        break;

        case 6:
        printf("30 days\n");
        break;

        case 7:
        printf("31 days\n");
        break;

        case 8:
        printf("31 days\n");
        break;

        case 9:
        printf("30 days\n");
        break;

        case 10:
        printf("31 days\n");
        return 0;

        case 11:
        printf("30 days\n");
        break;

        case 12:
        printf("31 days\n");
        break;

        default :
        printf("Invalid month number, try again\n");
    }
    return 0;
}*/


//Q2

/*#include<stdio.h>
#include<stdlib.h>
int main()
{
    int choice,a,b;
    float r;
    while(1)
    {
        printf("\n1. Addition");
        printf("\n2. Substraction");
        printf("\n3. Multiplicantion");
        printf("\n4. Division");
        printf("\n5. Exit");
        printf("\n\nEnter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:

            printf("Enter two numbers\n");
            scanf("%d %d",&a,&b);
            printf("sum is %d",a+b);
            break;

            case 2:
            
            printf("Enter two numbers\n");
            scanf("%d %d",&a,&b);
            printf("Difference4 is %d",a-b);
            break;

            case 3:
            
            printf("Enter two numbers\n");
            scanf("%d %d",&a,&b);
            printf("Product is %d",a*b);
            break;

            case 4:
            
            printf("Enter two numbers\n");
            scanf("%d %d",&a,&b);
            r=a*1.0/b;
            printf("Division is %f",r);
            break;

            case 5:

            exit(0);

            default :
                printf("Invalid choice, retry");
        }
    }
           return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int weekday;
    printf("(For Monday - 1)\n");
    printf("Enter week day number\n");
    scanf("%d",&weekday);

    switch(weekday)
    {
        case 1:
        printf("Monday Motivation");
        break;

        case 2:
        printf("Nothing like Tuesday");
        break;

        case 3:
        printf("Happy Wednesday");
        break;

        case 4:
        printf("Sunny Thursday");
        break;

        case 5:
        printf("Thank God its Friday");
        break;

        case 6:
        printf("Its party time");
        break;

        case 7:
        printf("Happy Holiday");
        break;

        default:
        printf("Invalid Week Day");
    }
    return 0;

}*/


//Q4

/*#include<stdio.h>
#include<stdlib.h>
int main()
{
    int choice,a,b,c;
    while(1)
    {
    
        printf("\n1. Check for Isoseles teiangle");
        printf("\n2. Check for right angle triangle");
        printf("\n3. Check for equilateral triangle");
        printf("\n4. Exit");
        printf("\n\n Enter your choice\n");
        scanf("%d",&choice);

        printf("\n1. Enter length of sides of a triangle\n");
        scanf("%d %d %d",&a,&b,&c);

        if (a+b>c && b+c>a && a+c>b);
        else
        choice = 5;

        switch(choice)
        {
            case 1:
            if (a==b || a==c || b==c)
            printf("It is an isosceles triangle");
            else
            printf("It is not an isosceles triangle");
            break;

            case 2:
            if (a*a+b*b==c*c || a*a+c*c==b*b || b*b+c*c==a*a)
            printf("It is right angle triangle");
            else
            printf("It is not right angle triangle");
            break;

            case 3:
            if (a==b && a==c)
            printf("Equilateral triangle");
            else
            printf("Not equilateral triangle");
            break;

            case 4:
            exit (0);

            case 5:
            printf("Invalid triangle sides were given");
            break;

            default:
            printf("Enter a valid choice,retry");
        }
    }
            return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int var;
    printf("Enter a variable\n");
    scanf("%d",&var);

    switch(var)
    {
        case 1:
        printf("Good");
        break;

        case 2:
        printf("Better");
        break;

        case 3:
        printf("Best");
        break;

        case 4:
        printf("Invalid");
        break;

        default:
        printf("Enter valid number, Retry");
    }
        return 0;
}