#include <stdio.h>
int trifib(int n);   // Recursive function
int main() {
    int n, i;
  printf("Enter how many terms you want in the Trifibonacci series: ");
    scanf("%d", &n);
    printf("Trifibonacci Series:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", trifib(i));
    }
   printf("\n");
    return 0;
}
/* Recursive function for Trifibonacci */
int trifib(int n) {
    if (n == 0)
        return 0;       // Base case 1
    if (n == 1)
        return 1;       // Base case 2
    if (n == 2)
        return 1;       // Base case 3
    // Recursive case
    return trifib(n - 1) + trifib(n - 2) + trifib(n - 3);
}
