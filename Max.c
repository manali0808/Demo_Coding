#include<stdio.h>
int main()
{
    int arr[5]={12,34,23,67,37};
    int max=arr[0];
    for(int i=1;i<5;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        printf("The maximum number is %d.\n",max);
    }
    return 0;
}
