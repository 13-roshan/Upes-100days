//Write a program to print the sum of the first n odd numbers.
#include<stdio.h>
int main(){
 int n,sum=0;
 printf("Enter the Odd number : ");
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
  sum=sum+((2*i)-1);
    }
 printf("sum is : %d",sum);




    return 0;
}