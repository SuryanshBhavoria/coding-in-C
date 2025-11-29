# include <stdio.h>
// TO count the digits by the help of recursion method
int countNumbers(int n);

int main(){
    int n;
    printf("Enter the number :");
    scanf("%d" , &n);
    if(n<0){
        n = -n;
    }
    printf("Number of digits = %d" , countNumbers(n));
}

int countNumbers(int n){
    if(n==0){
        return 0;
    }
    return 1 + countNumbers(n/10);
}