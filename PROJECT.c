#include <stdio.h>
#include <stdlib.h>

struct Question {
    char question[200];
    char option1[50];
    char option2[50];
    char option3[50];
    char option4[50];
    char correct;
};

int main() {
    int choice;

    while (1) {
        printf("\n========== QUIZ GAME ==========\n");
        printf("1. Start Quiz\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {

            struct Question q[10] = {
                {"What is the capital of India?", "Mumbai", "Delhi", "Chennai", "Kolkata", 'b'},
                {"Which is the largest ocean?", "Indian", "Pacific", "Arctic", "Atlantic", 'b'},
                {"Who invented C language?", "James Gosling", "Bjarne Stroustrup", "Dennis Ritchie", "Guido van Rossum", 'c'},
                {"Which is the fastest animal?", "Cheetah", "Lion", "Tiger", "Horse", 'a'},
                {"Which device stores data?", "Monitor", "Keyboard", "Hard Disk", "Scanner", 'c'},
                {"2 + 2 = ?", "3", "4", "5", "6", 'b'},
                {"Sun rises from?", "North", "South", "East", "West", 'c'},
                {"Which is a programming language?", "HTML", "CSS", "Python", "Photoshop", 'c'},
                {"Which gas do plants release?", "Oxygen", "CO2", "Nitrogen", "Hydrogen", 'a'},
                {"Which is the largest planet?", "Earth", "Mars", "Jupiter", "Venus", 'c'}
            };

            int score = 0;
            char answer;

            printf("\nStarting the Quiz...\n");

            for (int i = 0; i < 10; i++) {
                printf("\nQ%d) %s\n", i + 1, q[i].question);
                printf("a) %s\n", q[i].option1);
                printf("b) %s\n", q[i].option2);
                printf("c) %s\n", q[i].option3);
                printf("d) %s\n", q[i].option4);

                printf("Your answer: ");
                fflush(stdin);
                scanf(" %c", &answer);

                if (answer == q[i].correct) {
                    printf("Correct!\n");
                    score++;
                } else {
                    printf("Wrong! Correct answer is: %c\n", q[i].correct);
                }
            }

            printf("\n========== RESULT ==========\n");
            printf("Your Score: %d / 10\n", score);

            if (score == 10) printf("Excellent! Perfect Score!\n");
            else if (score >= 7) printf("Great Job!\n");
            else if (score >= 4) printf("Good, but you can do better.\n");
            else printf("Needs Improvement.\n");
        }

        else if (choice == 2) {
            exit(0);
        }

        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}