# include <stdio.h>
int main(){
    // TO cherck the number is divisible by 3 and 5 but not by 6
    int number ;
    printf("Enter a number :");
    scanf("%d" , &number);

    if(number %3 == 0 && number %5 == 0 && number %6!=0){
        printf("%d is divisible by 3 and 5 but not with 6" , number);
    }
    else {
        printf("%d is not the satisfied condition" , number);
    }
    return 0;
}