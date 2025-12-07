#include <stdio.h>
int main() {
 int a = 25, b = 7;
 printf("Remainder when 25 is divided by 7 = %d\n", a % b);
 int x = 12, y = 15, m = 5;
 
 // Left side of property
 int left = (x + y) % m;
 printf("(12 + 15) %% 5 = %d\n", left);
 
 // Right side of property
 int right = (x % m + y % m) % m;
 printf("Property check: (12 %% 5 + 15 %% 5) %% 5 = %d\n", right);
 return 0;
}