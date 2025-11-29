#include <stdio.h>
int main(){
    // To check the year is leap year or not 
    int year ;
    printf("Enter year :");
    scanf("%d" , &year);

    if(year %4==0 && year %100!=0 || year %400==0){
        printf("%d year is leap year" , year);
    }
    else{
        printf("%d year is not a leap year",year);
    }
    return 0;
}