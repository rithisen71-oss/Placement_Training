#include<stdio.h>
#include<string.h>
int main(){
    //string dec
    char name[20]="Rithika";
    char name1[]="Kaniga";
    char name2[5]={'G','O','K','U','L','\0'};
    printf("%s\n %s\n %s\n",name,name1,name2);
    //user input
    char name3[90];
    scanf("%s",name3);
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
    char a1[20]="Hello";
    char b1[]="world";
    strcat(a1,b1);
    printf("%s\n",a1);
    char c[20]="Hello";
    char d[20]="World";
    printf("%d\n",strcmp(c,d));
    char e[20]="Java Programming";
    strrev(e);
    printf("%s\n",e);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%c\n",ch);
    int i;
    scanf("%d",&i);
    printf("%c\n",i);
    char j='A';
    j=j+32;
    printf("%c\n",j);



}