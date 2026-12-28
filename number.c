#include<stdio.h>
int num(int n){
    if(n==0)
    return 0;
    else
    printf("%d ",n);
    num(n-1);
}
int main(){
    int n=100;
    num(100);
}