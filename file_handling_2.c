
#include<stdio.h>
int main()
{
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt.txt","r");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    
    while((ch=fgetc(ptr))!=EOF)
    {
        printf("%c",ch);

    }
    fclose(ptr);

}