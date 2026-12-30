#include<stdio.h>
int main()
{
    char source[100], desti[100],i;
    printf("Enter source string:");
    fgets(source,sizeof(source),stdin);
    for(i=0;source[i]!='\0';i++){
        desti[i]=source[i];
    }
    desti[i]='\0';
    printf("Source string is:%s",source);
    printf("Destination string is:%s",desti);
    return 0;
}