# include <stdio.h>
int main(){
    // To check nationality and eligible for voting
    int age ;
    char nationality [20];

    printf("Enter you nationality :");
    scanf("%s" , &nationality);

    if(strcmp(nationality , "Indian")==0 || strcmp(nationality , "indian")==0){
        printf("Enter you age :");
        scanf("%d" , age);
    }
     if (age>=18){
        printf("You are eligible for voting");
    }
    else {
        printf("You are not eligible for voting");
    }
    return 0;
}