# include <stdio.h>
int main(){
    // To check number is less than 0 or not 
    int number ;
    printf("Enter a number :");
    scanf("%d" , &number);

    if(number<0){
        printf("You entered %d number\n" , number);
    }
    else{
        printf("IF-Else statement is easy");
    }
    return 0;
}