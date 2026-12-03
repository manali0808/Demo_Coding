#include<stdio.h>
int area(int length,int breadth);
int main()
{
    int length,breadth;
    printf("Enter the length & breadth:");
    scanf("%d%d",&length,&breadth);
    int result=area(length,breadth);
    printf("The area is %d",result);
    return 0;
}
int area(int length,int breadth){
    int area=length*breadth;
    return area;
}