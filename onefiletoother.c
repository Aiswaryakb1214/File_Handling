//Copy Contents from One File to Another, Read the content of the first file and copy it to the second file.
#include<stdio.h>
int main()
{
    FILE *fp,*source,*destination;
    char character[1000];
    fp = fopen("learnfile.txt", "a");//Open "learnfile.txt" in append mode. If the file does not exist, fopen with "a" creates it. The file pointer fp will be at the end of the file ready to append.
    if (fp == NULL) //check if fopen failed. If fp is NULL, print an error and exit main with status 1 (non-zero means error).
    {
        printf("Error opening file\n");
        return 1;
    }
    fprintf(fp, "\nlearning files onlyyyy");
    printf("learning purpose onlyyy\n");
    fclose(fp);
    source=fopen("learnfile.txt","r");
    if(source==NULL)
    {
        printf("errors\n");
        return 1;
    }
    destination=fopen("destination_file.txt","w");
    if(destination==NULL)
    {
        printf("error\n");
        return 1;
    }
    while (fgets(character,sizeof(character),source)!=NULL)
    {
        fputs(character, destination);
    }
    fclose(source);
    fclose(destination);
    printf("Copied successfully");
    
}