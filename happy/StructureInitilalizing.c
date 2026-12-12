#include<stdio.h>
#include<string.h>
struct student{
    int roll;
    float cgpa;
    char name[100];
};
int main(){
    struct student s1={1664,9.2,"shradha"};
    printf("student roll=%d\n",s1.roll);
    printf("Student cgpa=%f\n",s1.cgpa);
    printf("Student Name: %s",s1.name);
    return 0;
}

