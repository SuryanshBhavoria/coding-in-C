#include <stdio.h>
// To print the number of even or odd numbers in array
int main() {
    int n, arr[50], even = 0, odd = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Count even and odd numbers
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("Even = %d , Odd = %d\n", even, odd);

    return 0;
}
