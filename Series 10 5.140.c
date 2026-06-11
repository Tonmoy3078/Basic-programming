#include<stdio.h>
int main()
{
    int n,result=1,i;
    printf("Enter the value of n : ");
    scanf("%d",&n);

    for(i=1; i<=n; i++)
    {
        result = result * i*i;
    }
    printf("Result = %d\n",result);
}
