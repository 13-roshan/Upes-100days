#include <stdio.h>
int main() {
    int n, reverse = 0;
   printf("Enter a number : ");
    if (scanf("%d", &n) != 1) {
        return 0; 
    }
    while (n != 0) {
        int rem = n % 10;
        reverse = reverse * 10 + rem;
        n = n / 10;
    }
    printf("%d\n", reverse);

    return 0;
}