#include<stdio.h>
int main(){
int array[6];
int i;
printf("Enter the numbers:\n");
for(i=0;i<6;i++){
    scanf("%d",&array[i]);
}
printf("You Entered:\n");
for(i=0;i<6;i++){
printf("%d.",array[i]);
}
return 0;
}
