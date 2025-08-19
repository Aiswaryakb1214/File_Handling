#include<stdio.h>
int main()
{
    FILE* ptr;
    char name[30],result[30];
    int mark;
    ptr=fopen("studentwithmark.txt","r");
    while(fscanf(ptr,"%s %d %s",name,mark,result)!=EOF)
    {//to read all lines
    
    printf("\n%s\t%d\t%s",name,mark,result);
    }
    fclose(ptr);

}