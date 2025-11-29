# include <stdio.h> 
int main (){
    // To find the perimeter of the reactangle 
    int a , b;
    printf("Enter the length of reactangle :");
    scanf("%d" , &a);
    printf("Enter the breadth of reactangle :");
    scanf("%d" , &b);
    
    printf("Perimeter of the reactangle = %d" , 2*(a + b));

    return 0;
}