# include <stdio.h>
// TO print "Hello C" in n times with functions
void printHelloC(int n);

int main(){
    int n;
    printf("Enter range of the number :");
    scanf("%d" , &n);
    printHelloC(n);
    return 0;
}

void printHelloC(int n){
    for(int i = 1 ; i<=n ; i++){
    printf("Hello C\n");
}
}