#include<stdio.h>
int main()
{
float celsius, fahrenheit;
printf("Enter the Celsius Temperature:");
scanf("%f",&celsius);
fahrenheit=(celsius*9/5)+32;
printf("The Temperature in Fahrenheit is: %f", fahrenheit);
return 0;
}
