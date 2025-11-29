# include <stdio.h>
int main(){
    // To check number is even or odd by using switch metod
    int number ;
    printf("Enter a number :");
    scanf("%d" , &number);

    switch(number %2 == 0){
        case (1):
        printf("%d is even number" , number);
        break;
        case (0):
        printf("%d is odd number" , number);
        break;
        default :
        printf("Neighter even nor odd");
    }
        return 0;

}