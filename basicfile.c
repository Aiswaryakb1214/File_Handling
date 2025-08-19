// Online C compiler to run C program online
#include <stdio.h>
#include<stdlib.h>
int main() 
{
    FILE *fp;
    fp = fopen("file.txt","w");
    fclose(fp);
}