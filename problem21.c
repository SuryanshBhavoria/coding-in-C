#include <stdio.h>
int main(){
    // To check the number is maximum  or minimum
    int num1 , num2;
    printf("Enter a number :");
    scanf("%d" , &num1);

    printf("Enter second number :");
    scanf("%d" , &num2);

    if (num1>num2){
        printf("The number %d is maximum number", num1);
    }
    else if (num1<num2){
        printf("The number %d is minimum number", num2);
    }
    else{
        printf("Both number are equal");
    }
    return 0;
}