# include <stdio.h>
int Prime(int n , int i);

int main(){
    int num ;
    printf("Enter a number :");
    scanf("%d" , &num);

    if(num<=1){
        printf("%d is not a prime number" , num);
    }
    else if (Prime(num , 2)){
        printf("%d is a prime number" , num);
    }
    else {
        printf("%d is not a prime number" , num);
    }
    return 0;
}

int Prime(int n , int i){
    if(i * i > n){
        return 1;
    }
    if(n % i == 0){
        return 0;
    }
    return Prime(n , i+1);
}