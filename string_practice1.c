#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Jagan";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++)
    {
        printf("%c",*(ptr+i));
    }
    //length w/o strlen
    char programming[]="Java";
    int i=0;
    while(programming[i]!='\0')
    {
        i++;
    }
    printf("\n%d",i);
}