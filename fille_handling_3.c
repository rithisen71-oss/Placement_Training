#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL){
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"\nUnnodu vazhatha vazhvu enna maayamo");
    fclose(ptr);
    printf("confrimed");
 
}