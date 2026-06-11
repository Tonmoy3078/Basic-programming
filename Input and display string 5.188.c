#include<stdio.h>
int main()
{
   char s1[10];//At first declaire the size of string;
   printf("Enter how many character you want : ");

   //scanf("%s",&s1);(For getting full output use gets char;)
   gets(s1);
   printf("F = %s\n",s1);

}
