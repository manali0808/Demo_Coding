#include<stdio.h>
int main()
{
    int l,b,area,perimeter;
    printf("Enter the Length & Breadth:");
    scanf("%d%d",&l,&b);
    //Perimeter of Rectangle.
    perimeter=(2*(l+b));
    printf("The Perimeter of a Rectangle is:%d",perimeter);
    //Area of Rectengle.
    area=(l*b);
    printf("The Area of a Rectangle is:%d",area);
    return 0;
}
