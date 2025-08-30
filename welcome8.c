//string

#include<stdio.h>
int main()
{
    char str[20];
    int i;
    printf("Enter your name:\n");
         fgets(str,10,stdin);

    printf("Hello, %s",str);

    return 0;
}