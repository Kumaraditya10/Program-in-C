/*1. Write a program to calculate average of three integers. Numbers are given by the user.*/

// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     float avg;
//     printf("Enter three numbers\n");
//     scanf("%d %d %d",&a,&b,&c);
//     avg=(a+b+c)/3.0;
//     printf("Average is %f",avg);
//     return 0;
// }


/*2. Write a program to calculate circumference of a circle.*/

// #include<stdio.h>
// int main()
// {
//     int r;
//     float c;
//     printf("Enter radius of circle\n");
//     scanf("%d",&r);
//     c = 2*3.14*r;
//     printf("Result = %f",c);

//     return 0;
// }


/*3. Write a program to calculate simple intrest.*/

// #include<stdio.h>
// int main()
// {
//     float p,r,t,si;
//     printf("Enter principle rate and time\n");
//     scanf("%f %f %f %f",&p,&r,&t,&si);
//     si = p*r*t/100;
//     printf("simple intrest is %f",si);
//     return 0;
// }


/*4. Write a program to calculate volume of cuboid.*/

// #include<stdio.h>
// int main()
// {
//     int l,b,h;
//     int v;
//     printf("Enter length breath and height of a cuboid\n");
//     scanf("%d %d %d",&l,&b,&h);
//     v = l*b*h;
//     printf("volume is %d",v);
//     return 0;
// }


/*5. Write a program to ask user about the cost price and selling price banana per dozen. Calculate the profit or loss enrned upon selling 25 bananas.*/

#include<stdio.h>
int main()
{
    float profit,cp,sp;
    printf("Enter cost price and selling price of a banana\n");
    scanf("%f %f",&cp,&sp);
    profit = sp-cp;
    printf("Earned profit on selling 25 banana: %f",profit*25);
    return 0;
}