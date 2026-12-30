#include<stdio.h>
int main()
{
    int sum=0;
    int arr[5];
    for(int i=0;i<5;i++){
        printf("Enter the elements:");
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
printf("The sum of elements is %d\n", sum);
int avg=sum/5;
printf("The average of elements is %d\n", avg);
return 0;
}