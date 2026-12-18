#include<stdio.h>
struct Student{
    int id;
    char name[30];
    float cgpa;
    char grade;

};
int main(){
    struct Student student1={101,"Janani",6.9,'B'};
    printf("%d ",student1.id);
    printf("%s ",student1.name);
    printf("%.1f ",student1.cgpa);
    printf("%c ",student1.grade);
}