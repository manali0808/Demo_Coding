#include<stdio.h>
int main()
{
    int arr[6];
    int count1=0, count2=0,i;
    for(i=0;i<6;i++){
        printf("Enter the numbers: ");
        scanf("%d",&arr[i]);
    }
    for(i=0;i<6;i++){
        if(arr[i]% 2 == 0){
        printf("%d is even number.\n", arr[i]);
        count1++;
        }
        else{
        printf("%d is odd number.\n", arr[i]);
        count2++;
        }
    }
    printf("There are %d even numbers & %d odd numbers in th array.",count1,count2);
    return 0;
}