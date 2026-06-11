#include<stdio.h>
int main()
{
    char s1[]= "Tonmoy";
    char s2[]="Tonmoy";

    int d;
    strcmp(s1,s2);
    d = strcmp(s1,s2);

    if(d==0)
    {
        printf("Strings are equal\n");
    }
    else
    {
        printf("Strings are not equal\n");
    }
}
