#include<stdio.h>
#include<string.h>
struct Employee{
    int id;
    float exper;
    char name[100];
};
int main(){
    struct Employee cse[100];
    cse[0].id=1664;
    cse[0].exper=3;
    strcpy(cse[0].name,"Abhay Singh");
    printf("name=%s\n",cse[0].name);
    printf("Employee Id:%d\n",cse[0].id);
    printf("Employee Experience:%f\n",cse[0].exper);
    return 0;
}    

