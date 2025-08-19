#include<stdio.h>
int main()
{
    char n,i;
    printf("nter the character: ");
    scanf("%c",&n);
    if (n>='A' && n<='Z')
    {
        printf("it is upper case nos\n");
        printf("ascii value is %d",n);

    }
    else if(n>='a' && n<='z')
    {
        printf("it is lower case\n");
        printf("ascii value is %d",n);
    }
    else if(n>='0'&& n<='9')
    {
        printf("it is nos\n");
        printf("ascii value is %d",n);
    }
    else
    {
        printf("it is special characters\n");
        printf("ascii value is %d",n);
    }
}