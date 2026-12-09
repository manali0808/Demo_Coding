#include<stdio.h>
int area(int length);
int main()
{
    int length;
    printf("Enter the length:");
    scanf("%d",&length);
    int result=area(length);
    printf("The area of square is %d",result);
    return 0;
}
int area(int length){
    int area=length*length;
    return area;
}
