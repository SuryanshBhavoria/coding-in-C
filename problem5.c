#include <stdio.h>
int main(){
    // TO swap two numbers using third variable 
    int num1 , num2 , temp;
    printf("Enter two numbers :");
    scanf("%d %d" , &num1 , &num2);

    temp = num1;
    num1 = num2;
    num2 = temp;
    
    printf("After swapping the numbers num1 is %d and num2 is %d" , num1 , num2 );

    return 0;
}