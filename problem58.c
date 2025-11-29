# include <stdio.h>
int main(){
    // To print the largest and smallest number in array
    int r , c , arr[10][10];
    printf("Enter rows and columns :");
    scanf("%d %d" , &r , &c);


    printf("Enter 2D matrix elements :");
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            scanf("%d" , &arr[i][j]);
        }
    }
    int max = arr[0][0] , min = arr[0][0];
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            if(arr[i][j]>max){
                max = arr[i][j];
            }
            if(arr[i][j]<min){
                min = arr[i][j];
            }
        }
    }
    printf("Maximum number in array = %d\n" , max);
    printf("Minimuim number in array = %d\n" , min);

    return 0;
}