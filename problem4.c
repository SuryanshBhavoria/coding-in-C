#include <stdio.h> 
int main(){
    // Weighted sum of two subjects C and Gen Ai
    float C_marks , GenAI_marks , sum;
    printf("Enter the marks of SUBJECT C and GenAi :");
    scanf("%f %f" , &C_marks , &GenAI_marks);

    sum = (30.0/100)*C_marks + (70.0/100)*GenAI_marks ;
    printf("Weighted Sum = %.2f" , sum);

    return 0;
}