#include<stdio.h>
int main()
{
    char str[100];
    int i,capital,small,digit;
    i=capital=small=digit=0;

    printf("Enter a string : ");
    gets(str);

    while(str[i]!='\0')
    {
        if(str[i]>=65 && str[i]<=90)
        capital++;

        else if(str[i]>=90 && str[i]<=120)
        small++;

        else if(str[i]>=48 && str[i]<=57)//ascii value of 0 and 9 is 48 and 57
        digit++;

        i++;
    }
    printf("Number of capital letter : %d\n",capital);
    printf("Number of smalls letter : %d\n",small);
    printf("Number of digis letter : %d\n",digit);



}
