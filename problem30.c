# include <stdio.h>
int main(){
    // To make simple CALCULATOR
    int num1 , num2 , result;
    char operator;
    printf("WELCOME to a SIMPLE CALUCLATOR\n");
    printf("------------------------------\n");
    printf("Enter (num1) (+,-,*,/) (num2) =");
    scanf("%d %c %d" , &num1 , &operator , &num2);

    if(operator == '+'){
        result = num1 + num2;
        printf("Sum = %d" , result);
    }
    else if (operator == '-'){
        result = num1 - num2;
        printf("Diffrence = %d" , result);
    }
    else if (operator == '*'){
        result = num1 * num2;
        printf("Multiplication = %d" , result);
    }
    else if (operator == '/'){
        if(num2 == 0){
            printf("Invalid is divison\n");
        }
        else{
            result = num1 / num2;
            printf("Divison = %d" , result);
        }
    }
    else{
        printf("Invalid operator");
    }
    return 0;

}