#include<stdio.h>
int add();
int main()
{
    int sum;
   sum=add();
   printf("sum is: %d",sum);
}
int add(){
    int a,b,sum;
    printf("Enter the Values:");
    scanf("%d %d",&a,&b);
    sum=a+b;
    return sum;
}
