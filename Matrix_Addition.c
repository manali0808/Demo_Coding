#include<stdio.h>
int main()
{
    int a[2][3]={{2,3,4},{7,6,8}};
    int b[2][3]={{3,6,5},{4,5,7}};
    int sum[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            sum[i][j]=a[i][j]+b[i][j];
            printf("%d",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}