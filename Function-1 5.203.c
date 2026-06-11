#include<stdio.h>

//Return_type fucntion_name (argumnets)
//int sum (int a,int b,int c)
  void sum(int a,int b,int c)

{
    //return a+b+c;
    printf("The sum is : %d\n",a+b+c);
}
void sub(int a, int b)
{
    printf("The subtraction is : %d\n",a-b);
}
int main()
{
    /*int num1,num2;
    printf("Enter two number : ");
    scanf("%d %d",&num1,&num2);
    */

    //int result = sum(num1,num2);
    //int result = sum(5,6);

    //int sum = num1 + num2;
    //result = sum(5,6);

    //printf("The answer is : %d\n",sum(10,20,10));

    //result = sum (5,10);
    //printf("The answer is : %d\n",sum(56,3,1));
    sum(10,20,30);
    sum(100,200,300);
    sub(50,40);

}


