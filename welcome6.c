//Q1 Break

#include<Stdio.h>
int main()
{
    int x,i;
    for(i=1; i<=3; i++)
    {
        printf("Enter an Even number\n");
        scanf("%d",&x);
        if(x%2==0)
           break;
    }
        if(i==4)
           printf("Game Over");
           else
           printf("You Win");

    return 0;
}