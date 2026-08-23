//Write a program to print the product of even numbers from 1 to n.
#include<stdio.h>
int main(){
int n,product=1;
printf("Enter Number : ");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    product=product*(i*2);
}
 printf("The product is : %d",product);


    return 0;
}