# include <stdio.h>
int main(){
    // To print the number is positive , negative or zero using switch method--->
    int number;
    printf("Enter a number :");
    scanf("%d" , &number);

    switch(number>0){
        case 1:
        printf("%d is positive number", number);
        break;
        case 0 :
        printf("%d is negative number" , number);
        break ;
        default :
        printf("%d is zero" , number);
    }
    return 0 ;
}