# include <stdio.h>
int main(){
    // To calculate the HCF of the numbers
    int a , b , temp;
    printf("Enter two numbers to calculate HCF :");
    scanf("%d %d" , &a , &b);

    while(b!=0){
        temp = b;
        b = a%b;
        a = temp;
    }
    printf("HCF = %d" , a);
    return 0;
}