# include <stdio.h>
int main(){
    // To print the numbers in the form of pyramid
    int n;
    printf("Enter the range of the number :");
    scanf("%d" , &n);

    for(int i = 1 ; i<=n ; i++){
        for(int j = 1 ; j<=i ; j++){
            printf("%d" , j);
        }
        printf("\n");
    }
    return 0;
}