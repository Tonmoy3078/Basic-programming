#include<stdio.h>
int main()
{
    int num,rem,temp,sum=0;
    printf("Enter any number : ");
    scanf("%d",&num);

    temp = num;

    while(temp!=0)
    {
        rem = temp %10;
        sum = sum*10+ rem;
        temp = temp/10;

    }
    printf("The reverse of the number is : %d\n",sum);

    if(num = sum)
    {
        printf("The number is a palindrome number\n");
    }
    else
    {
        printf("The number is not a palindrome number\n");
    }
}
