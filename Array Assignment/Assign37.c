#include<stdio.h>
#include<string.h>
int countVowels(char str[])
{
    int v[]="aeiouAEIOU";
    int i,j,count=0;
    for(i=0; str[i]; i++)
    {
        for(j=0; v[j]; j++)
        {
            if(str[i]==v[j])
            {
                count++;
                break;
            }
        }
    }
    return count++;
}
int findCharacter(char str[], char ch)
{
    int i;
    for(i=0; str[i]; i++)
    {
        if(str[i]=ch)
           return i;
    }
    return-1;
}
