#include<stdio.h>
int main()
{
    int arr[2][3]={{1,2,3},{4,5,6}};
    int sumc=0,sumr=0,i,j;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            sumc = sumc + arr[i][j];
        }
        sumr = sumr + arr[i][j];
    }
    printf("The sum of row elements is %d and column elements is %d.\n",sumr,sumc);
    return 0;
}