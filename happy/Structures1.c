#include<stdio.h>
#include<string.h>
struct employee{
    int id;
    float exper;
    char name[100];

};

int main(){
    struct employee s1;
    s1.id=12122026;
    s1.exper=6;
    strcpy(s1.name,"Abhay Singh");
    printf("Employee Id: %d\n",s1.id);
    printf("Employee Work Experience: %f\n",s1.exper);
    printf("Employee Name: %s\n",s1.name);

}