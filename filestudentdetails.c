//write a program to accept names of 3 students from the user and save them in a file. Then read and display the names.
#include<stdio.h>
int main()
{
FILE* ptr;
char name[20];
//open file for writing
ptr=fopen("studentname.txt","w");
if(ptr==NULL)
{
    printf("error in opening file\n");
    
}
//store names
for(int i=0;i<3;i++)
{
    printf("Enter the name %d:",i+1 );
    scanf("%s",name);
    fprintf(ptr,"Name: %s\n",name);
}
fclose(ptr);
//read file
ptr=fopen("studentname.txt","r");
if(ptr==NULL)
{
    printf("error in opening file");
    
}
printf("Names stored\n");
while(fgets(name,sizeof (name),ptr)!=NULL)
{
    printf("%s",name);
}
fclose(ptr);
}
