#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt.txt","w");
    if(ptr==NULL)
    {
        printf("file cannot be opened");
        return 0;
    }
    int a=13;
    fprintf(ptr,"the number is:%d\n",a);
    fputs("hello msd\n",ptr);
    fputs("hello dinesh\n",ptr);
    printf("confirmed!");
    fclose(ptr);

}