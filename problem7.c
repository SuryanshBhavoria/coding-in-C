#include <stdio.h>
int main(){
    // To print you are eligible for voting or not 
    int age ;
    printf("Enter your age :");
    scanf("%d" , &age);

    if(age>=18){
        printf("You are eligible for voting");
    }
    else{
        printf("You are not eligible for voting");
    }
    return 0;
}