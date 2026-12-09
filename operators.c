#include<stdio.h>
int main(){
    int a = 10,b = 20;
    // Arithmetic Operators
    printf("The sum of a and b is: %d\n", a + b);   
    printf("The difference of a and b is: %d\n", a - b);
    printf("The product of a and b is: %d\n", a * b);
    printf("The quotient of a and b is: %d\n", a / b);
    printf("The remainder of a and b is: %d\n", a % b);
    // Relational Operators
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b); 
    // Logical Operators
    printf("%d\n",5>3 && 17>8);
    printf("%d\n",5>3 || 17>8);
    printf("%d\n",!(5>3 && 17>8));
    printf("%d\n",5>3 || 7>8);
    printf("%d\n",5>3 && 7>8); 
    printf("%d\n",!(5>3 || 17>8));
    printf("%d\n",-5>3 || 17>8);
    printf("%d\n",-5>3 && 17>8);
    printf("%d\n",!(-5>3 || 17>8));
    //assignment Operators
    int c = 10;
    c += 5;
    printf("%d\n",c);
// Unary Operators
    int d = 10;
    printf("%d\n",d++);
    printf("%d\n",++d);
    printf("%d\n",d--);
    printf("%d\n",--d);
    int e = 40;
    printf("%d %d %d %d %d\n",e++,++e,e,e--,--e);


}