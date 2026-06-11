#include<stdio.h>
int main()
{
    float n;
    scanf("%f",&n);

    if(n>=0.00 && n<=2000.00)
    {
        printf("Isento\n");
    }
    else if(n>=2000.01 && n<=3000.00)
    {
       printf("R$ %.2f\n",((3000.00-n)*.08));
    }
    else if(n>=3000.01 && n<=4500.00)
    {
        if((4500.00-n)>(n-3000.01))
            {
                printf("R$ %.2f\n",(n-2002.00)*.08+(n-3000.00)*.18);
            }
        else
        {
            printf("R$ %.2f\n",((4500.00-n)*.18));
        }
    }
    else if(n>4500.00)
    {
        printf("R$ %f\n",(n-2000)*.08)+(n-)
    }


}
