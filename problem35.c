# include <stdio.h>
int main(){
    //  TO print the sum of the numbers series
    int n;
    printf("Enter the range of the numbers :");
    scanf("%d" , &n);

    int i , sum = 0;
    for(i=0 ; i<=n ; i++){
        sum = sum + i;
    }
    printf("Sum = %d" , sum);
    return 0;
}