#include<stdio.h>
int main()
{
    int arr[2][3]={{1,2,3},{4,5,6}};
    int tran[3][2];
    int i,j;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
             printf("%d", arr[i][j]);
             tran[j][i]=arr[i][j];
       }
       printf("\n");
    }
            for(i=0;i<3;i++){
                for(j=0;j<2;j++){
             printf("%d", tran[j][i]);
                }
                printf("\n");
            }
            
    return 0;
}