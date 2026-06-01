#include<stdio.h>
int main(){
    int num,original,rev=0,r;
    printf("enter the value of num=");
    scanf("%d",&num);
original=num;
while(num!=0){
    r=num%10;
rev=rev*10+r;
num=num/10;
}
if(original==rev)
printf("Palindrome number");
else
printf("Not a Palindrome number");
return 0;
}