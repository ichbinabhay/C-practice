#include<stdio.h>
#include<math.h>
int main(){
    struct vendor{
        int shopid;
        int age;
        char gender[100];
        char name[100];
    };
    struct vendor s1={111,34,"male","Vijay"};
    printf("shop id: %d\n",s1.shopid);
    printf("Vendor age: %d\n",s1.age);
    printf("gender:%s\n",s1.gender);
    printf("Name: %s\n",s1.name);
    printf("\n");
    struct vendor s2={115,45,"Female","shanti"};
    printf("shop id: %d\n",s2.shopid);
    printf("Vendor age: %d\n",s2.age);
    printf("gender:%s\n",s2.gender);
    printf("Name: %s\n",s2.name);
    printf("\n");
    struct vendor s3={135,78,"male","tanmaannada"};
    printf("shop id: %d\n",s3.shopid);
    printf("Vendor age: %d\n",s3.age);
    printf("gender:%s\n",s3.gender);
    printf("Name: %s\n",s3.name);
    printf("\n");
    return 0;
}