#include <stdio.h>
int main(){
    // To perform all airthmatic operations
    int a , b;
    printf("Enter two numbers (a,b) :");
    scanf("%d %d" , &a , &b);
    
    printf("Sum = %d\n" , a+b);
    printf("Subtract = %d\n" , a-b);
    printf("Multiply = %d\n" , a*b);
    printf("Divide = %d\n" , a/b);
    printf("Modulus= %d\n" , a % b);

    return 0;
}