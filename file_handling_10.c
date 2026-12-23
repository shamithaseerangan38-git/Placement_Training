#include<stdio.h>
int main()
{
   int  result=rename("C:\\Users\\student\\Desktop\\NGP.txt.txt","C:\\Users\\student\\Desktop\\school.txt.txt");
   if(result==0)
   {
    printf("file renamed successfully");
   }
   else{
    printf("file renaming failed");
   }

}