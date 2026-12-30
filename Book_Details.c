#include<stdio.h>
struct Book{
    int Book_ID;
    char name[50];
};
int main()
{
    int id;
    struct Book s[2];
    for(int i=0;i<2;i++){
        printf("Enter Book ID:");
        scanf("%d",&s[i].Book_ID);
        printf("Name of Book:");
        scanf("%s",s[i].name);
    }
        printf("Enter the Book ID to Search:");
        scanf("%d",&id);
    if(id==s[0].Book_ID){
        printf("Book Id:%d\n Book Name:%s\n\n",s[0].Book_ID,s[0].name);
    }
    if(id==s[1].Book_ID){
        printf("Book Id:%d\n Book Name:%s\n\n",s[1].Book_ID,s[1].name);
    }
    return 0;
}