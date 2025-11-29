# include <stdio.h>
// To find the square of the numbers using functions
int printSquare(int n);

int main(){
    int n;
    printf("Enter a number :");
    scanf("%d" , &n);
    int square = printSquare(n);
    printf("Square of the number = %d" , square);
    return 0;
}

int printSquare(int n){
    return n * n;
}