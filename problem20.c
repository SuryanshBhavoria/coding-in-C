#include <stdio.h>
//   To check number is prime or not 
int main() {
    int num, flag = 1;  // using assignment operator (=)

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num <= 1)
        flag = 0;
    else if(num % 2 == 0 && num != 2)
        flag = 0;
    else if(num % 3 == 0 && num != 3)
        flag = 0;
    else if(num % 5 == 0 && num != 5)
        flag = 0;

    if(flag == 1)
        printf("%d is a prime number", num);
    else
        printf("%d is not a prime number", num);

    return 0;
}
