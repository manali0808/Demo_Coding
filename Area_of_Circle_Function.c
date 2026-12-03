#include<stdio.h>
float area(float radius);
int main()
{
    int r=5;
    float result=area(r);
    printf("The area of circle is %.2f",result);
    return 0;
}
float area(float radius){
    float ans=3.14*radius*radius;
    return ans;
}