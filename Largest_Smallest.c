#include<stdio.h>
int main()
{
    int max,min;
    int arr[5];
    for(int i=0;i<5;i++){
        printf("Enter the elements:");
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    min=arr[0];
    for(int i=1;i<5;i++){
        if(max<arr[i]){
            max=arr[i];
        }
        if(min>arr[i]){
            min=arr[i];
        }
    }
    printf("The Largest eleents is %d and the Smallest elements is %d.", max,min);
    return 0;
}