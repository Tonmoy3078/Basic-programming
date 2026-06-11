#include<stdio.h>
int main()
{
    int num1,num2;
    char oper;

    printf("Enter an operator (+,-,*,/) : ");
    scanf("%c",&oper);

       printf("Enter two numbers : ");
    scanf("%d %d",&num1,&num2);

    switch(oper)
    {
    case '+' :
        {
             printf("%d + %d = %d\n",num1,num2,num1+num2);
        break ;
        }

         case '-' :
        {
             printf("%d - %d = %d\n",num1,num2,num1-num2);
        break ;
        }

         case '*' :
        {

            printf("%d * %d = %d\n",num1,num2,num1*num2);
        break ;
        }

         case '/' :
        { printf("%d / %d = %d\n",num1,num2,num1/num2);
        break ;
        }

         default:
            printf("Not a valid operator");
        }
    }

