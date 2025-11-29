# include <stdio.h>
int main(){
    // To print seires in the reverse order 
    int n;
    printf("Enter the range :");
    scanf("%d" , &n);

    for(int i = n ; i>0 ; i--){
        printf("%d\n" , i);
    }
    return 0;
}