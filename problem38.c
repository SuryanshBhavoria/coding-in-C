# include <stdio.h>
int main(){
    // To check the number is pallindrome or not
    int n , rev = 0 , temp;
    printf("Enter number :");
    scanf("%d" , &n);

    temp = n;
    while (temp>0){
        rev = rev * 10 + temp % 10 ;
        temp /= 10 ;
    }
    if (rev == n){
        printf("%d is Pallindrome number" , n);
    }
    else{
        printf("%d is not Pallindrome number",n);
    }
    return 0 ;
}