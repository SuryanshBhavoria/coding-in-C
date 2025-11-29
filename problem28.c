# include <stdio.h>
int main(){
    // To check the letter is vowel or consonent
    char ch;
    printf("Enter a letter :");
    scanf("%c" , &ch);

    if(ch=='A' || ch=='E' || ch=='I' || ch=='O' ||ch=='U' || ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
        printf("%c is the vowel" , ch);
    }
    else {
        printf("%c is a consonent" , ch);
    }
    return 0;
}