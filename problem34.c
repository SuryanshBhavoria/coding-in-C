# include <stdio.h>
int main(){
    // TO print the LCM of the number 
    int a , b , max;
    printf("Enter two numbers (a,b) :");
    scanf("%d %d" , &a , &b);

    max = (a>b) ? a:b;
    while(1){
        if(max % a == 0 && max % b == 0){
            printf("LCM = %d" , max);
            break;
        }
        max++;
    }
    return 0;
}