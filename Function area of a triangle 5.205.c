#include<stdio.h>
double triangleArea(double b,double h);
int main()
{
    double base,height;

    printf("Enter base and height : ");
    scanf("%lf %lf",&base,&height);

    double Area = triangleArea(base,height);

    printf("Area = %.1lf\n",Area);

}

  double triangleArea(double b,double h)
  {
      return 0.5 * b * h;
  }
