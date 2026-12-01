#include<stdio.h>
int mult(int a, int b, int c);
int main()
{
    int a,b,c,ans;
    a=5,b=10,c=20;
    ans=mult(a,b,c);
    printf("%d",ans);
    return 0;
}
int mult(int a, int b, int c)
{
    return a*b*c;
}