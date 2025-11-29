# include <stdio.h>
int main(){
    // TO check your grade 
    int marks ;
    printf("Enter your marks :");
    scanf("%d", &marks);

    if(marks>=90){
        printf("Garde = A");
    }
    else if (marks>=80 || marks<90){
        printf("Grade = B");
    }
    else if (marks>=60 || marks<80){
        printf("Grade = C");
    }
    else{
        printf("YOU ARE FAIL !");
    }
    return 0;
}