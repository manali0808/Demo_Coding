#include<stdio.h>
int main()
{
    int i,arr[5];
    int n,found=0;
    for(i=0;i<5;i++){
    printf("Enter the %d number:",i+1);
    scanf("%d",&arr[i]);
    }
    printf("Enter any number to search: ");
    scanf("%d",&n);
    for(i=0;i<5;i++){
        if(arr[i]==n){
            printf("Yes, it is the array at %d position.\n",i);
            found=1;
        }
        if(found=0){
        printf("Sorry, number not found.\n");
        break;
        }
    }
    return 0;
}