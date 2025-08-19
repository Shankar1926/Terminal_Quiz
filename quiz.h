#ifndef QUIZ_H
#define QUIZ_H

#define MAX_QUESTIONS 29
#define QUESTION_PER_QUIZ 29
#define TIME_LIMIT 30

typedef struct
{
    char question[100];
    char options[4][100];
    int correct_option;
}Questions;

void load_Questions(Questions *question);
void start_quiz();
#endif