#include<stdio.h>
int main(){
    int num,r,sum=0;
    printf("enter the value of num:");
    scanf("%d",&num);
    while(num>0){
        r=num%10;
        sum=sum+r;
        num=num/10;
    }
    printf("sum of digits=%d",sum);
    return 0;
}