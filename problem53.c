# include <stdio.h>
int main(){
    // To print the sum of the numbers in array
    int n , arr[100], sum=0;
    printf("Enter size of the array :");
    scanf("%d" , &n);

    printf("Enter %d elements :" , n);
    for(int i = 0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
        sum = sum + arr[i];
    } 
    printf("Sum = %d" , sum);
    return 0;
}
