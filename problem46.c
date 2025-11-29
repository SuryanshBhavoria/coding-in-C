# include <stdio.h>
// TO print the GCD/HCF using recursion number 
int gcd(int a , int b);

int main(){
    int num1 , num2;
    printf("Enter two numbers :");
    scanf("%d %d" , &num1 , &num2);
    int GCD = gcd(num1 , num2);
    printf("GCD of the %d , %d = %d" , num1 , num2 , GCD);
    return 0;
}

int gcd(int a , int b){
    if(b==0){
        return a ; 
    }
    return gcd(b , a%b);
}