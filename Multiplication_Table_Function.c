#include<stdio.h>
void table(int num);
int main()
{
    table(6);
    return 0;
}
void table(int num){
    for(int i=1;i<=10;i++)
    printf("%d*%d=%d\n",num,i,num*i);
}