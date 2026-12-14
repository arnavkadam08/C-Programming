#include<stdio.h>

int main(){ 
    int num1, result1, result2;
    printf("Type a number:\n");
    scanf("%d", &num1);
     result1 = num1 * num1;
     printf("The square of the number is: %d\n", result1);
     result2 = num1 * num1 * num1;
     printf("The cube of the number is: %d\n", result2);

}
