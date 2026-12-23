#include<stdio.h>
int main()
{
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt.txt","a");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr," \n 7 idiots");
    fclose(ptr);
    printf("confirmed!");


}