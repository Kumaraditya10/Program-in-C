/*1. Write a program to input a character from the user and print its ASCII code.*/

// #include<stdio.h>
// int main()
// {
//     char ch;
//     printf("Enter a character\n");
//     scanf("%c",&ch);
//     printf("%c %d",ch,ch);
//     return 0;
// }


/*2. Write a program to input an ASCII code from the user and print its corresponding character.*/

// #include<stdio.h>
// int main()
// {
//     int x;
//     printf("Enter an ASCII code\n");
//     scanf("%d",&x);
//     printf("%d %c",x,x);
//     return 0;
// }

/*3. Write a program to input three characters from the user and display character with their corresponding ASCII codes.*/

// #include<stdio.h>
// int main()
// {
//     char a,b,c;
//     printf("Enter three characters:\n");
//     scanf("%c %c %c",&a,&b,&c);
//     printf("%c %d\n",a,a);
//     printf("%c %d\n",b,b);
//     printf("%c %d\n",c,c);
//     return 0;
// }


/*4. Write a program to print last digit of a given number.*/

// #include<stdio.h>
// int main()
// {
//     int x;
//     printf("Enter a number\n");
//     scanf("%d",&x);
//     printf("%d",x%10);
//     return 0;
// }


/*5. Write a program to print a given number without its last digit.*/

#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number\n");
    scanf("%d",&x);
    printf("%d",x/10);
    return 0;
}