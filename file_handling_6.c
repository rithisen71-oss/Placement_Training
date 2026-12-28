#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL){
        printf("Feile cannot be opened");
        return 0;
    }
    fputs("hello manoj\n",ptr);
    fputs("hiii kaniga\n",ptr);
    fputs("hello sathya\n",ptr);
    

    
    printf("confrimed");
    fclose(ptr);
}