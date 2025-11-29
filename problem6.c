# include <stdio.h>
int main(){
    int n = 10;
    int x , y;
    // Incriment in variable x
    x = n++;

    // decriment in variable y
    y = ++n;

    printf("The value of x = %d\n" , x);
    printf("The value of y = %d\n" , y);

    return 0;

}