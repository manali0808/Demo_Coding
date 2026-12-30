#include<stdio.h>
int main()
{
    char str1[50],str2[50];
    char *p,*q;
    printf("Enter 1st string:");
    scanf("%s", &str1);
    printf("Enter 2nd string:");
    scanf("%s", &str2);
    p=str1;
    q=str2;
    while(*p!=0 && *q!=0)
    {
    if(*p==*q)
    {
        printf("Both Strings are equal.");
    }
    else
    {
         ("Strings are different.");
         break;
    }
}
return 0;
}