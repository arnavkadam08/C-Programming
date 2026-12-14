
  #include<stdio.h>

int main(){
    int num1,num2,num3;
    printf("Enter number one: ");
    scanf("%d", &num1);
    printf("Enter number two: ");
    scanf("%d", &num2);
     num3=num1;
     num1=num2;
     num2=num3;
    printf("After swapping: \n");
    printf("Number one: %d\n", num1);
    printf("Number two: %d\n", num2);
    printf("Sum of the two numbers: %d\n", num1+num2);
}