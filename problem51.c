# include <stdio.h>
int main(){
    // TO print the reverse of the array
    int n , arr[100];
    printf("Enter the size of the array :");
    scanf("%d" , &n);

    printf("Enter %d elements :" , n);
    for(int i=0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }
    printf("Reversed array :");
    for(int i=n-1 ; i>=0 ; i--){
        printf("%d" , arr[i]);
        printf("\t");
    }
    return 0;
}