#include <stdio.h>
int main(){
    // To check the number is positive , negative or zero ?
    int num ;
    printf("Enter a number :");
    scanf("%d" , &num);

    if(num>0){
        printf("the number is positive");
    }
    else if (num<0){
        printf("the number is negative");
    }
    else {
        printf("the number is zero number");
    }
    
    return 0;
}