#include<stdio.h>
int main()
{
    char s1[5];

    s1[0]='T';
    s1[1]='o';
    s1[2]='p';
    s1[3]='u';
    //s1[4]='\0';
    printf("s1 = %s\n",s1);

    {
        char s1[4];

    s1[0]='B';
    s1[1]='a';
    s1[2]='l';
    s1[3]='l';
    s1[4]='\0';
    printf("s1 = %s\n",s1);
    }

    {
        char s1[5]={'C','a','l','l','\0'};
    printf("s1 = %s\n",s1);
    }

    {
        char s1[]={'F','a','l','l','\0'};//single coatation;
    printf("s1 = %s\n",s1);

    }
    {
        char s1[] = "Tonmoy kumar Das \ TK DAS";
    printf("s1 = %s\n",s1);//For Double coatation Using line break sign(\);
    }



}
