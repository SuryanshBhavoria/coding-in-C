# include <stdio.h>
int main(){
    // To print the 2D array / matrix
    int r, c;
    int arr[10] [10];
    printf("Enter rows and columns :");
    scanf("%d %d" , &r , &c);

    printf("Enter matrix elemnts :");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            scanf("%d" , &arr[i][j]);
        }
    }
    printf("Matrix :\n");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            printf("%d\t" , arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}