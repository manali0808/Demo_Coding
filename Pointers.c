#include<stdio.h>
int main()
{
    int n=20;
    int *p=&n;
    printf("Value using variable:%d\n",n);
    printf("Value using pointer:%d\n",*p);
    printf("Adress of Variable using variable:%p\n",(void*)&n);
    printf("Adress of variable using pointers:%p\n",(void*)p);
    return 0;
}