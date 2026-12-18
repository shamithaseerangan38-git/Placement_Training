#include<stdio.h>
int main()
{
    int a=15,b;
    b=a++ + a++;
    a=b++ + b++;
    printf("%d %d",a,b);
    return 0;
}