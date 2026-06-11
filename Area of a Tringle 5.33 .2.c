//Writer a program that calculates the area of a triangle
#include<stdio.h>
int main()
{
    float base,height,area;
    printf("Base = ");
    scanf("%f",&base);
    printf("Height = ");
    scanf("%f",&height);
    area = .5 * base * height;
    printf("The area is : %.2f\n",area);
    return 0;
}
