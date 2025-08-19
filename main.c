#include<stdio.h>
#include "quiz.h"
#include "score.h"

int main()
{
    int choice;
    do
    {
        printf("Welcome to Quiz\n");
        printf("1. Start Quiz\n");
        printf("2. View Scores\n");
        printf("3. Quit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: start_quiz();
            break;
            case 2: view_Score();
            break;
            case 3: printf("Thank You for attending the quiz!!\n");
            break;
            default:
            printf("Invalid choice\n");
        }
    }while( choice != 3);
    return 0;
}