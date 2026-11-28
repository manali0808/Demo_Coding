#include<stdio.h>
int main()
{
    int num,ser=0,n;
    printf("Enter the number:");
    scanf("%d",&n);
    while(ser<=n)
    {
        ser=(ser-2)+(ser-1);
        printf("%d",ser);
    }
    return 0;
}