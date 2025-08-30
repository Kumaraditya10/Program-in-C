/*1. Write a program to calculate size of a character constant.*/

// #include<stdio.h>
// int main()
// {
//     int x;
//     x=sizeof('A');
//     printf("size is %d",x);
//     return 0;
// }


/*2. Write a program to calculate size of a real constant.*/

// #include<stdio.h>
// int main()
// {
//     int x;
//     x=sizeof(3.4);
//     printf("size is %d",x);
//     return 0;
// }


/*3. Write a program with one char type variable. Assign 'A' in the variable. Now change the value of variable from 'A' to 'B' using increment operator.*/

// #include<stdio.h>
// int main()
// {
//     char ch='A';
//     ch++;
//     printf("%d %c",ch,ch);
//     return 0;
// }


/*4. Write a program to swap values of two int variables.*/

// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     printf("Enter three numbers\n");
//     scanf("%d %d",&a,&b);
//     printf("%d %d\n",a,b);
//     c=a;
//     a=b;
//     b=c;
//     printf("%d %d\n",a,b);

//     return 0;
// }


/*5. Write a program to swap values of two int variables without using a third variable.*/

// #include<stdio.h>
// int main()
// {
//     int a,b;
//     printf("Enter two numbers\n");
//     scanf("%d %d",&a,&b);
//     printf("%d %d\n",a,b);
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("%d %d\n",a,b);

//     return 0;
// }


/*6. Write a program to swap values of two int variables without using +,- operator.*/

// #include<stdio.h>
// int main()
// {
//     int a,b;
//     printf("Enter two numbers\n");
//     scanf("%d %d",&a,&b);
//     printf("%d %d\n",a,b);
//     a=a*b;
//     b=a/b;
//     a=a/b;
//     printf("%d %d\n",a,b);

//     return 0;
// }


/*7. Write a program to swap values of two variables without using third variable and airthmetic operators.*/

// #include<stdio.h>
// int main()
// {
//     int a,b;
//     printf("Enter two numbers\n");
//     scanf("%d %d",&a,&b);
//     printf("%d %d\n",a,b);
//     printf("%d %d\n",a,b);
//     a=a^b;
//     b=a^b;
//     a=a^b;
//     printf("%d %d\n",a,b);
    
//     return 0;
// }


/*8. Write a program to swap values of two int variables in single line airthmetic expression.*/


#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);
    printf("%d %d\n",a,b);
    a=a+b-(b=a);
    
    printf("%d %d\n",a,b);
    
    return 0;
}