# include <stdio.h>
int main(){
    // To print the sum of each row in matrix
    int r , c , arr[10][10];
    printf("Enter rows and columns :");
    scanf("%d %d" , &r , &c);

    printf("Enter matrix elements :");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            scanf("%d" , &arr[i][j]);
        }
    }
    printf("Row wise Sum = \n");
    for(int i=0 ; i<r ; i++){
        int sum = 0;
        for(int j=0 ; j<c ; j++){
            sum = sum + arr[i][j];
        }
        printf("Row %d Sum = %d\n" , i+1 , sum);
    }
    return 0;
}