# include <stdio.h>
int main(){
    // To print number sin array
    int n , arr[100];
    printf("Enter size of array :");
    scanf("%d" , &n);

    printf("Enter %d elemnts = ", n);
    for(int i = 0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }

    printf("Array elemnts :\n");
    for(int i=0 ; i<n ; i++){
        printf("%d\t" , arr[i]);
    }
    return 0;
}