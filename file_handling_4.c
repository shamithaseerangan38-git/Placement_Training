#include<stdio.h>
int main()
{
    FILE *ptr;
    int a,b,c;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt.txt","r");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    if(fscanf(ptr,"%d %d %d",&a,&b,&c))
    {
    printf("%d %d %d",a,b,c);
    }
    else
    {
        printf("invalid data");
    }
    fclose(ptr);

}