# include <stdio.h>
int main(){
    // To print the Armstrong numbers in the range
    int a , b;
    printf("Enter the range between two numbers :");
    scanf("%d %d" , &a , &b);

    for(int num=a ; num<=b ; num++){
        int sum = 0 , temp = num , digit ;
        while (temp>0){
            digit = temp % 10 ;
            sum += digit * digit * digit ;
            temp /= 10;
        }
        if (sum == num){
            printf("%d\n" , num);
        }
    }
    return 0;
}
// This code gives the armstrong number between the range of two three digit numbers.