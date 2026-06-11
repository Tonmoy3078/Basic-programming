  //One dimensional array
//Array definition
//Array declare
//Array initialize
//datatype array_name(array_size)
#include<stdio.h>
int main()
{
  int num[5];

  num[0]=10;
  num[1]=20;
  num[2]=30;
  num[3]=40;
  num[4]=50;


  printf("%d\n",num[0]);

  printf("%d\n",num[1]);

  printf("%d\n",num[2]);

  printf("%d\n",num[3]);

  printf("%d\n",num[4]);

  int sum = num[0]+num[1]+num[2]+num[3]+num[4];

  printf("The sum is : %d\n",sum);
 }
