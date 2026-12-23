#include<stdio.h>
int main()
{
    int result=remove("C:\\Users\\student\\Desktop\\NGP.txt.txt");
    if(result==0)
    {
        printf("file deleted successfully");

    }
    else
    {
        printf("error");
    }
}