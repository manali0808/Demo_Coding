#include<stdio.h>
int main()
{
    int i;
    float f;
    char c;
    double d;
    int *pInt=&i;
    float *pFloat=&f;
    char *pChar=&c;
    double *pDouble=&d;
    printf("The size of Int is %ld bytes.\n",(char*)(pInt+1)-(char*)(pInt));
    printf("The size of float is %ld bytes.\n",(char*)(pFloat+1)-(char*)(pFloat));
    printf("The size of char is %ld bytes.\n",(char*)(pChar+1)-(char*)(pChar));
    printf("The size of double is %ld bytes.\n",(char*)(pDouble+1)-(char*)(pDouble));
    return 0;
}