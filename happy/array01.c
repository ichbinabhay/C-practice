#include<stdio.h>
#include<math.h>
main(){
    int money[3];
    printf("Enter Money spent on month 1:");
    scanf("%d",&money[0]);
    printf("Enter Money spent on month 2:");
    scanf("%d",&money[1]);
    printf("Enter Money spent on month 3:");
    scanf("%d",&money[2]);
    printf("Total Money Spent: %d\n",money[0]+money[1]+money[2]);

}