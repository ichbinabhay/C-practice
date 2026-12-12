#include<stdio.h>
#include<string.h>
struct employee{
    int id;
    float exper;
    char name[100];
};
int main(){
    struct employee s1;
    s1.id=12120;
    s1.exper=6;
    strcpy(s1.name,"Abhay Singh");
    printf("Employee Id: %d\n",s1.id);
    printf("Employee Work Experience: %f\n",s1.exper);
    printf("Employee Name: %s\n",s1.name);
    struct employee s2;
    s2.id=121225;
    s2.exper=3;
    strcpy(s2.name,"Ansh Shukla");
    printf("Employee Id: %d\n",s2.id);
    printf("Employee Work Experience: %f\n",s2.exper);
    printf("Employee Name: %s\n",s2.name);
    struct employee s3;
    s3.id=121217;
    s3.exper=2;
    strcpy(s3.name,"Kritarth Shukla");
    printf("Employee Id: %d\n",s3.id);
    printf("Employee Work Experience: %f\n",s3.exper);
    printf("Employee Name: %s\n",s3.name);


    


}