#include<stdio.h>
int main()
{
    char s1[30]="tonmoy kumar";
    char s2[30];
    int i=0,len=0,j=0;
    while(s1[i]!='\0')
    {
        i++;
        len++;
    }
    for(j=0, i=len-1; i>=0; i--, j++)
    {
        s2[j]=s1[i];
    }
    s2[j]='\0';

    printf("The length of string-1 = %d\n",len);
    printf("string-1 = %s\n",s1);
    printf("string-2 = %s\n",s2);
}
