#include<stdio.h>
#include<string.h>
int main()
{
    //string declaration
    char name[20]="shami";
    char name1[]="dinesh";
    char name2[]={'m','o','m'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char programming[30]="Java Programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[]="world";
    strcat(c,d);
    printf("%s\n ",c);
    char e[20]="world";
    char f[]="world";
    printf("%d\n",strcmp(e,f));
    char g[20]="java script";
    strrev(g);
    printf("%s\n",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ab;
    scanf("%d",&ab);
    printf("%c\n",ab);
    char cd='A';
    cd=cd+32;
    printf("%c\n",cd);
    char ef='a';
    ef=ef-32;
    printf("%c\n",ef);

    


}




