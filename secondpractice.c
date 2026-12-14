#include<stdio.h>

int main(){
    int num1,num2,quotient, remainder;
    printf("Enter number one: ");
    scanf("%d", &num1);
    printf("Enter number two: ");
    scanf("%d", &num2);
    quotient = num1 / num2;
    remainder = num1 % num2;
    printf("Quotient is: %d\n", quotient);
    printf("Remainder is: %d\n", remainder);        
}