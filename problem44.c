# include <stdio.h>
// To print the factorial of the number using recursion method
int Factorial(int n);

int main(){
    int num;
    printf("Enter a number :");
    scanf("%d" , &num);
    int factorial = Factorial(num);
    if(num<0){
        printf("The factorial of the %d does not exist" , num);
    }
    else{
        printf("The factorial of the %d = %d" , num , factorial);
    }
    return 0;
}

int Factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n * Factorial(n-1);
}