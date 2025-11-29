# include <stdio.h>
// To print the maximum number in array
int main(){
    int n , arr[100] , max;

    printf("Enter the size of array :");
    scanf("%d" , &n);

    printf("Enter %d elemnts : " , n);
    for(int i = 0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }
    max = arr[0];
    for(int i = 1 ; i<n ; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    printf("Maximum = %d\n" , max);
    return 0;
}