#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("Feile cannot be opened");
        return 0;
    }
    fputc('h',ptr);
    fputc('e',ptr);
    fputc('h',ptr);
    fputc('h',ptr);
    fputc('0',ptr);

    
    printf("confrimed");
}