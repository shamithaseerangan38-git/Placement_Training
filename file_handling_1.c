#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"hello NGP students");
    fclose(ptr);
    printf("confirmed!");
}