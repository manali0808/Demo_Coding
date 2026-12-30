#include<stdio.h>
int cheak_password(char password[]);
int main()
{
    char password[100];
    int result;
    printf("Enter the password: ");
    scanf("%99s",password);
    result=cheak_password(password);
    if(result==1){
        printf("The password is strong.");
    }
    else{
        printf("The password is weak.");
    }
    return 0;
}
int cheak_password(char password[]){
    int i=0;
    int length=0;
    int digit=0;
    int upper=0;
    while(password[i]!='\0'){
        length++;
        if(password[i] > '0' && password[i] < '9'){
          digit++;
        }
        if(password[i]>'A' && password[i]<'Z'){
            upper++;
        }i++;
    }
    if(length>=8 && digit>=1 && upper>=1){
        return 1;
    }
    else{
        return 0;
    }
}