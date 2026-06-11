#include<stdio.h>
int main()
{
    float length,width,area;
    printf("Length = ");
    scanf("%f",&length);

    printf("Width = ");
    scanf("%f",&width);

    area = length * width;
    printf("The Area of a Rectangel is : %f",area);

    return 0;
}
