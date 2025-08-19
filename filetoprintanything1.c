// Online C compiler to run C program online
#include <stdio.h>
#include<stdlib.h>
int main() 
{
    FILE *fp;
    fp = fopen("learnfile.txt","a");
    fprintf(fp,"\nlearning files onlyyyy");
    printf("learning purpose onlyyy\n");
    fclose(fp);
}