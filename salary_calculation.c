#include<stdio.h>
int main()
{
    float salary;
    scanf("%f",&salary);
    float experience;
    scanf("%f",&experience);
    float bonus=0;
    if(experience>10){
        bonus=salary*0.20;
    }
    else if(experience>=5 && experience<=10){
        bonus=salary*0.10;
    }
    else{
        bonus=salary*0.05;
    }
    float finalsalary=salary+bonus;
    printf("\n----- Employee Salary Details-----");
    printf("\nBasic salary: %.2f",salary);
    printf("\nBonus amount= %.2f",bonus);
    printf("\nFinal salary= %.2f",finalsalary);
}