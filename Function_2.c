#include<stdio.h>
//Function Prototype/Declaration.
void namaste();
void bonjour();
int main()
{
    int ch;
printf("Enter Nationality\n(Enetr 'i'if indian & 'f' if french):");
scanf("%c",&ch);
if(ch=='i')
{
        //Function Call.
    namaste();
}
else
{
        //Function Call.
    bonjour();
}
    return 0;
}
//Function Defination.
void namaste()
{
    printf("Namaste..!");
}

void bonjour()
{
    printf("Bonjour..!");
}