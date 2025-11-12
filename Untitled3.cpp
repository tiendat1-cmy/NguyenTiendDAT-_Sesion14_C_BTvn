#include <stdio.h>

int sum(int a, int b) {
    int result = a + b;
    return result;
}

int main() {
   int num1 = 4;
   int num2 = 6;
   int total = sum(num1,num2);
   printf("The sum %d is %d : %d\n",num1, num2, total);
   return 0;
}

