#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "score.h"
#include "quiz.h"
#include <time.h>

void load_Questions( Questions *question)
{
    strcpy(question[0].question, "What is the output of printf(\"%d\", 10 > 5 && 5 < 3);");
    strcpy(question[0].options[0], "0");
    strcpy(question[0].options[1], "1");
    strcpy(question[0].options[2], "2");
    strcpy(question[0].options[3], "Error");
    question[0].correct_option = 1;

    strcpy(question[1].question, "What is the correct way to declare a pointer to an integer in C?");
    strcpy(question[1].options[0], "int *p;");
    strcpy(question[1].options[1], "pointer int p;");
    strcpy(question[1].options[2], "int p*;");
    strcpy(question[1].options[3], "ptr int *p;");
    question[1].correct_option = 1;

    strcpy(question[2].question, "Which of the following correctly accesses the 3rd element of an array arr?");
    strcpy(question[2].options[0], "arr[2]");
    strcpy(question[2].options[1], "arr[3]");
    strcpy(question[2].options[2], "arr(3)");
    strcpy(question[2].options[3], "arr{2}");
    question[2].correct_option = 1;

    strcpy(question[3].question, "What will sizeof(3.14f) return on most systems?");
    strcpy(question[3].options[0], "2");
    strcpy(question[3].options[1], "4");
    strcpy(question[3].options[2], "8");
    strcpy(question[3].options[3], "16");
    question[3].correct_option = 2;

    strcpy(question[4].question, "Which function is used to move the file pointer to a specific location?");
    strcpy(question[4].options[0], "fseek()");
    strcpy(question[4].options[1], "rewind()");
    strcpy(question[4].options[2], "ftell()");
    strcpy(question[4].options[3], "seekf()");
    question[4].correct_option = 1;

    strcpy(question[5].question, "Which operator has the highest precedence in C?");
    strcpy(question[5].options[0], "++");
    strcpy(question[5].options[1], "* (multiplication)");
    strcpy(question[5].options[2], "&&");
    strcpy(question[5].options[3], "=");
    question[5].correct_option = 1;

    strcpy(question[6].question, "What is the output of printf(\"%d\", sizeof('A')); on most systems?");
    strcpy(question[6].options[0], "1");
    strcpy(question[6].options[1], "2");
    strcpy(question[6].options[2], "4");
    strcpy(question[6].options[3], "8");
    question[6].correct_option = 2;

    strcpy(question[7].question, "Which of the following is not a storage class in C?");
    strcpy(question[7].options[0], "auto");
    strcpy(question[7].options[1], "register");
    strcpy(question[7].options[2], "mutable");
    strcpy(question[7].options[3], "extern");
    question[7].correct_option = 3;

    strcpy(question[8].question, "Which function is used to copy a block of memory?");
    strcpy(question[8].options[0], "strcpy()");
    strcpy(question[8].options[1], "memcpy()");
    strcpy(question[8].options[2], "memset()");
    strcpy(question[8].options[3], "copy()");
    question[8].correct_option = 2;

    strcpy(question[9].question, "What will happen if you call free() on a pointer that was never allocated dynamically?");
    strcpy(question[9].options[0], "Undefined behavior");
    strcpy(question[9].options[1], "Memory leak");
    strcpy(question[9].options[2], "Compilation error");
    strcpy(question[9].options[3], "Nothing happens");
    question[9].correct_option = 1;

    strcpy(question[10].question, "Which keyword is used to define a user-defined type in C?");
    strcpy(question[10].options[0], "enum");
    strcpy(question[10].options[1], "typedef");
    strcpy(question[10].options[2], "struct");
    strcpy(question[10].options[3], "define");
    question[10].correct_option = 2;

    strcpy(question[11].question, "What is the correct format specifier for printing a double value in C?");
    strcpy(question[11].options[0], "%f");
    strcpy(question[11].options[1], "%lf");
    strcpy(question[11].options[2], "%d");
    strcpy(question[11].options[3], "%ld");
    question[11].correct_option = 2;

    strcpy(question[12].question, "What will printf(\"%d\", -5 % 2); output?");
    strcpy(question[12].options[0], "1");
    strcpy(question[12].options[1], "-1");
    strcpy(question[12].options[2], "0");
    strcpy(question[12].options[3], "Error");
    question[12].correct_option = 2;

    strcpy(question[13].question, "Which function is used to read a single character from a file?");
    strcpy(question[13].options[0], "fgetc()");
    strcpy(question[13].options[1], "getc()");
    strcpy(question[13].options[2], "getchar()");
    strcpy(question[13].options[3], "All of the above");
    question[13].correct_option = 4;

    strcpy(question[14].question, "What is the correct way to declare a function that returns a pointer to an integer?");
    strcpy(question[14].options[0], "int *func();");
    strcpy(question[14].options[1], "int func*();");
    strcpy(question[14].options[2], "pointer func();");
    strcpy(question[14].options[3], "int *func;");
    question[14].correct_option = 1;

    strcpy(question[15].question, "Which of these statements about static variables inside a function is true?");
    strcpy(question[15].options[0], "They are reinitialized every time the function runs");
    strcpy(question[15].options[1], "They retain their value between function calls");
    strcpy(question[15].options[2], "They can be accessed only from other files");
    strcpy(question[15].options[3], "They are stored on the stack");
    question[15].correct_option = 2;

    strcpy(question[16].question, "Which bitwise operator is used to set a specific bit to 1?");
    strcpy(question[16].options[0], "|");
    strcpy(question[16].options[1], "&");
    strcpy(question[16].options[2], "^");
    strcpy(question[16].options[3], "~");
    question[16].correct_option = 1;

    strcpy(question[17].question, "What is the result of 5 << 1 in C?");
    strcpy(question[17].options[0], "2");
    strcpy(question[17].options[1], "5");
    strcpy(question[17].options[2], "10");
    strcpy(question[17].options[3], "15");
    question[17].correct_option = 3;

    strcpy(question[18].question, "Which function is used to compare a specified number of characters between two strings?");
    strcpy(question[18].options[0], "strcmp()");
    strcpy(question[18].options[1], "strncmp()");
    strcpy(question[18].options[2], "strncat()");
    strcpy(question[18].options[3], "strncpy()");
    question[18].correct_option = 2;

    strcpy(question[19].question, "What will be the output of printf(\"%d\", 1 << 3);");
    strcpy(question[19].options[0], "3");
    strcpy(question[19].options[1], "6");
    strcpy(question[19].options[2], "8");
    strcpy(question[19].options[3], "9");
    question[19].correct_option = 3;

    strcpy(question[20].question, "Which C library function can be used to sort an array?");
    strcpy(question[20].options[0], "sort()");
    strcpy(question[20].options[1], "qsort()");
    strcpy(question[20].options[2], "arraysort()");
    strcpy(question[20].options[3], "bsort()");
    question[20].correct_option = 2;

    strcpy(question[21].question, "Which function returns the current position of the file pointer?");
    strcpy(question[21].options[0], "ftell()");
    strcpy(question[21].options[1], "fseek()");
    strcpy(question[21].options[2], "fpos()");
    strcpy(question[21].options[3], "rewind()");
    question[21].correct_option = 1;

    strcpy(question[22].question, "What will be the result of ~0 in C (assuming 32-bit int)?");
    strcpy(question[22].options[0], "0");
    strcpy(question[22].options[1], "-1");
    strcpy(question[22].options[2], "1");
    strcpy(question[22].options[3], "4294967295");
    question[22].correct_option = 2;

    strcpy(question[23].question, "Which operator is used to get the address of a variable in C?");
    strcpy(question[23].options[0], "*");
    strcpy(question[23].options[1], "&");
    strcpy(question[23].options[2], "->");
    strcpy(question[23].options[3], ".");
    question[23].correct_option = 2;

    strcpy(question[24].question, "Which of the following is true about const variables in C?");
    strcpy(question[24].options[0], "They cannot be modified after initialization");
    strcpy(question[24].options[1], "They must be global");
    strcpy(question[24].options[2], "They cannot be pointers");
    strcpy(question[24].options[3], "They can be changed using memcpy()");
    question[24].correct_option = 1;

    strcpy(question[25].question, "What is the output of printf(\"%d\", sizeof(printf(\"Hello\")));");
    strcpy(question[25].options[0], "5");
    strcpy(question[25].options[1], "6");
    strcpy(question[25].options[2], "1");
    strcpy(question[25].options[3], "Depends on compiler");
    question[25].correct_option = 3;

    strcpy(question[26].question, "Which function is used to allocate memory and initialize it to zero?");
    strcpy(question[26].options[0], "malloc()");
    strcpy(question[26].options[1], "calloc()");
    strcpy(question[26].options[2], "realloc()");
    strcpy(question[26].options[3], "zalloc()");
    question[26].correct_option = 2;

    strcpy(question[27].question, "What is the correct way to define a macro that squares a number x?");
    strcpy(question[27].options[0], "#define SQUARE(x) (x*x)");
    strcpy(question[27].options[1], "#define SQUARE(x) x*x");
    strcpy(question[27].options[2], "#define SQUARE x*x");
    strcpy(question[27].options[3], "#define SQUARE(x) (x^2)");
    question[27].correct_option = 1;

    strcpy(question[28].question, "What is the return type of main() in C by standard definition?");
    strcpy(question[28].options[0], "void");
    strcpy(question[28].options[1], "int");
    strcpy(question[28].options[2], "char");
    strcpy(question[28].options[3], "float");
    question[28].correct_option = 2;

    strcpy(question[29].question, "Which statement about enum in C is correct?");
    strcpy(question[29].options[0], "Enum assigns integer values starting from 1 by default");
    strcpy(question[29].options[1], "Enum assigns integer values starting from 0 by default");
    strcpy(question[29].options[2], "Enum can store only strings");
    strcpy(question[29].options[3], "Enum variables must be global");
    question[29].correct_option = 2;

}

void start_quiz()
{
    Questions quiz[MAX_QUESTIONS];
    load_Questions(quiz);

    int question_order[MAX_QUESTIONS];
    for( int i = 0 ; i < MAX_QUESTIONS ; i++ )
    {
        question_order[i] = i;
    }
    srand(time(NULL));
    for( int i = MAX_QUESTIONS - 1 ; i > 0 ; i--)
    {
        int j = rand() % (i + 1);
        int temp = question_order[i];
        question_order[i] = question_order[j];
        question_order[j] = temp;
    }

    char name[50];
    printf("Enter your name: ");
    scanf(" %[^\n]", name);  

    int score = 0;
    int index;
    printf("\nRemainder!!!\nFor Each Question You Have %d Seconds : \n", TIME_LIMIT);
    for( int i = 0 ; i < QUESTION_PER_QUIZ; i++ )
    {
        time_t start = time(NULL);
        int answer;
        index = question_order[i];
        printf("\nQuestion %d: %s\n", i+1 , quiz[index].question);
        for( int j = 0 ; j < 4; j++)
        {
            printf("%d. %s\n", j+1 , quiz[index].options[j]);
        }
        while (1)
        {
            if (difftime(time(NULL), start) > TIME_LIMIT) 
            {
                printf("\n⏳ Time's up!\n");
                answer = -1;
                break;
            }
            if (scanf("%d", &answer) == 1)
            {
                break;
            }
            else while (getchar() != '\n'); // clear invalid input
        }
        if( answer == quiz[index].correct_option)
        {
            //printf("Correct!!\n");
            score++;
        }
        else if (answer != -1) 
        {
            printf("Wrong! Correct answer: %s\n",
            quiz[index].options[quiz[index].correct_option - 1]);
        }
    }
    printf("Quiz over\n");
    printf("%s, Your Score : %d\n", name , score);

    save_Score( name, score);
}