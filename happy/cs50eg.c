#include<stdio.h>
int main(){
    int a,b,c;
    void check(int a,int b, int c);
    printf("Enter sides of triangle:\n");
    scanf("%d%d%d",&a,&b,&c);
    check(a,b,c);
    return 0;
}
 void check(int a,int b, int c){
    int i;
    if(a>0 && b>0 && c>0){
            if(a+b>c && b+c>a && a+c>b){
                printf("Triangle exist\n");
            }
            else{
                printf("Traingle not exist\n");
            }
        }
        else{
            printf("trangle not exist\n");
        }
    }
 
