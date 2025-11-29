# include <stdio.h>
int main(){
    // To check the largest number in three digits 
    int a , b , c;
    printf("Enter three digits :");
    scanf("%d %d %d" , &a , &b , &c);

    if(a>b){
        if(a>c){
            printf("%d is largst number" , a);
        }
        else{
            printf("%d is the largest number" , c);
        }
    }
    else {
        if(b>c){
            printf("%d is the largest number" , b);
    }
    else {
        printf("%d is the largest number" , c);
    }
}
}