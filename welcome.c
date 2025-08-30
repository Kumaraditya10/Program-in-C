/*1. Write a program to print welcome on screen.*/

// #include<stdio.h>
// int main()
// {
//     printf("Welcome");
//     return 0;
// }/


/*2. Write a program to print Welcome Students on the screen. Print welcome on the first line and students on the second line.*/

// #include<stdio.h>
// int main()
// {
//     printf("Welcome\n");
//     printf("Students");
//     return 0;
// }


/*3. Write a program to print value of variable.*/

// #include<stdio.h>
// int main()
// {
//     int a=5;
//     printf("%d",a);
//     return 0;
// }


/*4. Write print statement to print following on the screen.*/

/*1. 5 6
  2. a=5 and b=6
  3. a=6 & b=5
  4. value of a is 5 and value of b is 6
  5. sum of 5 and 6 is 11
  6. 5+6=11 */


//   #include<stdio.h>
//   int main()
//  { 
//     int a=5,b=6;
//     printf("%d,%d",a,b);
//     return 0;
//  } 


// #include<stdio.h>
// int main()
// {
//     int a=5,b=6;
//     printf("a=%d and b=%d",a,b);
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int a=5,b=6;
//     printf("a=%d & b=%d",b,a);
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int a=5,b=6;
//     printf("Value of a is %d and value of b is %d",a,b);
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int a=5,b=6;
//     printf("Sum of %d and %d is %d",a,b,a+b);
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int a=5,b=6;
//     printf("%d+%d=%d",a,b,a+b);
//     return 0;
// }


/*5. Write a program to calculate Sum of two integers.*/

#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter two numbers\n");
    scanf("%d %d",&a,&b);
    printf("Sum of %d and %d is %d",a,b,a+b);
    return 0;
}