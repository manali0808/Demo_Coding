#include<stdio.h>
float interest(int p, float r, float t);
int main()
{
    float SI= interest(10000, 7.5, 4);
    printf("The Simple Interest is %f.",SI);
    return 0;
}
float interest(int p, float r, float t){
    float ans=(p*r*t)/100;
    return ans;
}