#include<stdio.h>
int main()
{
    int  num,digits,rev=0,og;
    printf("Enter the number:");
   if(scanf("%d",&num)!=1)
   {
    printf("Invalid input..!");
    return 1;
   }
    og=num;
    while(num>0)
    {
        digits=num%10;
        rev=rev*10+digits;
        num=num/10;
    }
    if(og==rev)
    {
        printf("The given Nubmer is Palindrome.");
    }
    else
    {
        printf("The given Number is not Palindrome.");
    }
    return 0;
}
