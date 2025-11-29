# include <stdio.h>
int main(){
    // To print the sum of each column in array
    int r , c , arr[10][10];
    printf("Enter rows and columns :");
    scanf("%d %d" , &r , &c);

    printf("Enter 2D array elements :");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            scanf("%d" , &arr[i][j]);
        }
    }
    printf("Column-wise Sum = \n");
    for(int j=0 ; j<c ; j++){
        int sum = 0;
        for(int i=0 ; i<r ; i++){
            sum+=arr[i][j];
        }
        printf("Column %d Sum = %d\n" , j+1 , sum);
    }
    return 0;
}