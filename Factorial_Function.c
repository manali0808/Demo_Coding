#include<stdio.h>
int factorial(int n);
int main()
{
    int n;
    printf("Enter a Number: ");
        scanf("%d",&n);
        if(n<0){
            printf("Factorial is ot defined for negative numbers.");
    }
    else{
        int fac=factorial(n);
        printf("The factorial of %d is %d",n,fac);
    }
}
int factorial(int n){
    if(n<=1){
        return 1;
    }
   else{ int fact=(n*factorial(n-1));
    return fact;
   }
}