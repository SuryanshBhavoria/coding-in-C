# include <stdio.h>
int main (){
    // To check number is even or odd by Bitwise operator 
    int num;
    printf("Enter a number :");
    scanf("%d" , &num);

    if(num & 1){
        printf("%d is odd\n" , num);
    }
    else {
        printf("%d is even number\n" , num);
    }
    return 0;
}