# include <stdio.h>
int main(){
    // TO print the sum of 2D array
    int r , c , arr[10][10] , sum=0 ;
    printf("Enter rows and columns :");
    scanf("%d %d" , &r , &c);

    printf("Enter 2D matrix elements :"  );
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c  ; j++){
            scanf("%d" , &arr[i][j]);
            sum = sum + arr[i][j];
        }
        printf("Sum = %d\n" , sum);
    }
    return 0 ;
}