#include<stdio.h>
int getNumber();
int main()
{
    int number;
    number=getNumber();
    printf("You Entered:%d",number);
    return 0;
}
int getNumber()
{
    int num;
    printf("Enter a Number:");
    scanf("%d",&num);
    return num;
}