//Q1

/*#include<stdio.h>
int main()
{
    int n,a,b,c,i;
    printf("Enter a value of n\n");
    scanf("%d",&n);
    for (i=0,a=-1,b=1; i<=n; i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    printf("%d term is %d",n,c);
    return 0;
}*/


//Q2

/*#include<stdio.h>
int main()
{
    int n,a,b,c,i;
    printf("Enter value of n\n");
    scanf("%d",&n);
    for (i=0,a=-1,b=1; i<=n; i++)
    {
        c=a+b;
        printf("%d ",c);
        a=b;
        b=c;
    }
    return 0;
}*/


//Q3

/*#include<stdio.h>
int main()
{
    int num,a,b,c,i;
    printf("Enter a number\n");
    scanf("%d",&num);
    for(i=0,a=-1,b=1,c=0;num>=c;i++)
    {
        c=a+b;
        if(c==num)
        {
            printf("Yes %d found at %d term",num,i);
            break;
        }
        a=b;
        b=c;
    }
    if(c!=num)
        printf("%d not found",num);

    return 0;
}*/


//Q4

/*#include<stdio.h>
int main()
{
    int num,x,d,digit,p,i,sum=0;
    printf("Enter a number\n");
    scanf("%d",&num);

    //Find number of digits

    x=num;
    d=0;
    while(x)
    {
        x=x/10;
        d++;
    }
    //Find sum of d power of all the digits

    x=num;
    while(x)
    {
        digit=x%10;
        x=x/10;
    
    //Calculate digit power d
    for (p=1,i=1; i<=d; i++)
         p=p*digit;

         sum =sum+p;
    }
            if (sum==num)
            printf("%d is an Armstrong number",num);

            else

            printf("%d is not an Armstrong number",num);
            return 0;
}*/


//Q5

#include<stdio.h>
int main()
{
    int num,x,d,digit,p,i,sum=0;
    for(num=1;num<=1000;num++)
    {
        //Find number of digits
        x=num;
        d=0;
        while(x)
        {
            x=x/10;
            d++;
        }
        //Find sum of d power of all the digits
        x=num;
        sum=0;
        while(x)
        {
            digit=x%10;
            x=x/10;
            //Calculate digit power d
            for(p=1,i=1;i<=d;i++)
                p=p*digit;
            
            sum=sum+p;
        }
        if(sum==num)
            printf("%d ",num);
        
    }
    return 0;
}