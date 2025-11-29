# include <stdio.h>
int main(){
    // Take three digit number and print seperatly ( ex --- 345 ---> print --- 3 4 5 )
    int hundreds , tens , ones , num ;
    printf("Enter a three digit number :");
    scanf("%d" , &num);

    hundreds = num / 100;
    tens = (num%100)/10;
    ones = num % 10;

    printf("The numbers are %d  %d  %d \n" , hundreds , tens , ones);
    return 0;
}