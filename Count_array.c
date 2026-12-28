#include<stdio.h>
int main()
{
    int arr[6];
    int count1, count2,i;
    for(i=0;i<6;i++){
        printf("Enter the numbers: ");
        scanf("%d",&arr[i]);
    }
    for(i=0;i<6;i++){
        if(i% 2 == 0)
        printf("%d is even number.\n", arr[i]);
        else
        printf("%d is odd number.\n", arr[i]);
    }
    return 0;
}