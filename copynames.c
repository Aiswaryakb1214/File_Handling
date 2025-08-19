//question is in one file there will be list of students and we need to copy the names to another file while the user input that names,otherwise it need to print the name of student is invalid using file handling
#include<stdio.h>
int main()
{
    FILE*fp,*source,*des;
    char ch[1000];
    fp=fopen("student_names.txt","a");
    if(fp==NULL)
    {
        printf("error\n");
        return 1;
    }
    fprintf(fp,"\naiswarya\nanithra\narjun\ngauri\ndevika\n");
    printf("\naiswarya\nanithra\narjun\ngauri\ndevika");
    fclose(fp);
    source=fopen("student_names.txt","r");
    if(source==NULL)
    {
        printf("error\n");
        return 1;
    }
    des=fopen("des.txt","w");
    if(des==NULL)
    {
         printf("error\n");
         return 1;
    }
    while(fgets(ch,sizeof(ch),source)!=NULL)
    {
        fputs(ch,des);
    }
    fclose(source);
    fclose(des);
    printf("\ncopied successfully");
}
