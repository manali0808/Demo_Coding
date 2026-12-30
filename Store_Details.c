#include<stdio.h>
struct Store{
    int prod_id;
    char name[50];
    int quan;
    float price;
};
int main()
{
struct Store s[2];
for(int i=0;i<2;i++){
    printf("Product ID:");
    scanf("%d",&s[i].prod_id);
    printf("Name of Product:");
    scanf("%s",&s[i].name);
    printf("Enter Quantity:");
    scanf("%d",&s[i].quan);
    printf("Enter the price:");
    scanf("%f",&s[i].price);
}
printf("Product Details\n");
for(int i=0;i<2;i++){
    printf("Product ID:%d\n Name of Product:%s\n Quantty:%d\n Price:%.2f\n\n",s[i].prod_id,s[i].name,s[i].quan,s[i].price);
}
    }