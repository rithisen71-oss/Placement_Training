#include<stdio.h>
int main()
{
    float amount,discount;
    scanf("%f",&amount);
    if(amount>=1000 && amount<5000){
        printf("Discount=5%%\n");
        discount=amount*0.05;
    }
    else if(amount>=5000 && amount<10000){
        printf("discount=10%%");
        discount=amount*0.10;
    }
    else if(amount>=10000){
        printf("discount=20%%");
        discount=amount*0.20;
    }
    else{
        printf("discount=0%%");
        discount=0;
    }
    float finalamount=amount-discount;
    printf("Shopping Amount: %.2f\n",amount);
    printf("Discount amount: %.2f\n",discount);
    printf("Final amount: %.2f\n",finalamount);
}