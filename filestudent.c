#include<stdio.h>
int main()
{
FILE* ptr;
char name[30][20];
ptr=fopen("studentname.txt","w");
for(int i=0;i<3;i++)
{
    printf("nter the name: ");
    scanf("%s",name[i]);
    //fprintf(ptr,"Name: %s",name[i]);
    
}
for(int i=0;i<3;i++)
{
   printf("Name: %s",name[i]);
}
fclose(ptr);
}