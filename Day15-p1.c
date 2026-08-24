//Write a program to calculate the factorial of a number
#include<stdio.h>
int main(){
 int n,factorial=1;
 printf("Enter number : ");
 scanf("%d",&n);
 for (int i=1;i<=n ;i++)
 {
    factorial=factorial*i;
 }
 printf("The factorial is : %d",factorial);



    return 0;
}