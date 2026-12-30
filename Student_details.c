#include<stdio.h>
struct Student{
    int rollNo;
    char name[50];
    float marks;
};
int main()
{
struct Student s[3];
for(int i=0;i<3;i++){
    printf("Enter the detail for student %d\n",i+1);
    printf("Roll no:");
    scanf("%d",&s[i].rollNo);
    printf("Name:");
    scanf("%s",&s[i].name);
    printf("Marks:");
    scanf("%f",&s[i].marks);
}
printf("Student Records:\n");
for(int i=0;i<3;i++){
    printf("rollNo:%d\n name:%s\n marks:%.2f\n\n",s[i].rollNo,s[i].name,s[i].marks);
};
return 0;
}
