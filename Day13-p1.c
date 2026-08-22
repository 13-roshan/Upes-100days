//Write a program to implement a basic calculator using switch-case for +, -, *, /, %
#include<stdio.h>
#include<math.h>
int main(){
    int x,y;
    char op;
    printf("Enter Numbers : ");
    scanf("%d %d %c",&x,&y,&op);
    switch (op)
    {
    case '+':
        printf("%d",x+y);
        break;
     case '-' :
     printf("%d",x-y);
        break;
      case '*':
        printf("%d",x*y);
        break;
     case '/':
        printf("%d",x/y);
        break;
     case '%':
        printf("%d",x%y);
        break;
    default:
        break;
    }







 return 0;   
}