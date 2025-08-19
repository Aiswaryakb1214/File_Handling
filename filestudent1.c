#include<stdio.h>
int main()
{
    FILE* ptr;
    char name[30],result[30];
    int mark;
    ptr=fopen("studentwithmark.txt","a");
    printf("nter the name: ");
    scanf("%s",name);
    printf("nter the mark: ");
    scanf("%d",&mark);
    printf("nter the result: ");
    scanf("%s",result);
    fprintf(ptr,"\n%s\t%d\t%s",name,mark,result);
    fclose(ptr);

}