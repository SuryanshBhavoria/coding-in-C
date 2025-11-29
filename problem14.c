# include <stdio.h>
int main(){
    // To swap the two numbers using third variable 
    int a , b , temp;
    printf("Enter two numbers (a,b) :");
    scanf("%d %d" , &a , &b);

    printf("Before swapping a is %d and b is %d\n" , a , b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping a is %d and b is %d\n" , a , b , temp);

    return 0;
}