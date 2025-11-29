# include <stdio.h> 
// To print the sum of two numbers using functions 
int printSum(int a , int b);

int main(){
    int x , y;
    printf("Enter two numbers (x,y) :");
    scanf("%d %d" , &x , &y);
    int sum = printSum(x , y);
    printf("Sum = %d" , sum);
    return 0;
}


int printSum(int a , int b){
    return a+ b;
}