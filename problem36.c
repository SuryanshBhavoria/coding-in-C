# include <stdio.h>
int main(){
    // To print the all factors of the number 
    int n;
    printf("Enter a number :");
    scanf("%d" , &n);

    for(int i = 1 ; i<=n ; i++){
        if(n % i== 0){
            printf("%d \t" , i);
        }
    }
    return 0;
}