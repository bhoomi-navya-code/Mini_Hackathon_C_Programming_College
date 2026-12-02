
#include <stdio.h>
#include <ctype.h>

// Structure to store one question
typedef struct {
    char question[150];
    char options[4][100];
    char answer;
} Question;

// Easy questions
Question easyQuestions[] = {
    {
        "Which header file is required for printf()?",
        {"stdlib.h", "stdio.h", "math.h", "string.h"},
        'B'
    },
    {
        "Which data type stores a whole number in C?",
        {"float", "char", "int", "double"},
        'C'
    },
    {
        "Which loop executes at least once?",
        {"for", "while", "do-while", "nested loop"},
        'C'
    },
    {
        "Which operator is used to get the address of a variable?",
        {"*", "&", "%", "#"},
        'B'
    },
    {
        "Which keyword is used to return a value from a function?",
        {"break", "continue", "return", "void"},
        'C'
    }
};
  


// Medium questions
Question mediumQuestions[] = {
    {
        "What is the result of 15 % 4?",
        {"1", "2", "3", "4"},
        'C'
    },
    {
        "Which function is used to find the length of a string?",
        {"strcpy()", "strlen()", "strcmp()", "strcat()"},
        'B'
    },
    {
        "Which keyword is used to allocate memory dynamically?",
        {"malloc", "printf", "sizeof", "return"},
        'A'
    },
    {
        "What is the index of the first element in an array?",
        {"1", "-1", "0", "2"},
        'C'
    },
    {
        "Which operator is used for logical AND?",
        {"||", "!", "&&", "&"},
        'C'
    }
};

// Hard questions
Question hardQuestions[] = {
    {
        "Which operator is used to access a structure member through a pointer?",
        {".", "->", "&", "*"},
        'B'
    },
    {
        "What does a NULL pointer represent?",
        {"Address 0", "No valid memory address", "A character", "An integer"},
        'B'
    },
    {
        "Which function is used to open a file in C?",
        {"open()", "read()", "fopen()", "file()"},
        'C'
    },
    {
        "Which function releases dynamically allocated memory?",
        {"malloc()", "calloc()", "realloc()", "free()"},
        'D'
    },
    {
        "What is the output of sizeof(char) in C?",
        {"0", "1", "2", "4"},
        'B'
    }
};

int main() {

    Question *selectedQuestions;
    int difficulty;
    int score;
    int questionCount;
    char guess;
    char retry;

    do {

        score = 0;

        printf("\n============================\n");
        printf("       QUIZ MANAGEMENT\n");
        printf("============================\n");

        printf("\nChoose Difficulty:\n");
        printf("1. Easy\n");
        printf("2. Medium\n");
        printf("3. Hard\n");

        printf("\nEnter your choice: ");
        scanf("%d", &difficulty);

        // Select questions based on difficulty
        switch (difficulty) {

            case 1:
                selectedQuestions = easyQuestions;
                questionCount = sizeof(easyQuestions) / sizeof(easyQuestions[0]);
                printf("\nYou selected EASY mode!\n");
                break;

            case 2:
                selectedQuestions = mediumQuestions;
                questionCount = sizeof(mediumQuestions) / sizeof(mediumQuestions[0]);
                printf("\nYou selected MEDIUM mode!\n");
                break;

            case 3:
                selectedQuestions = hardQuestions;
                questionCount = sizeof(hardQuestions) / sizeof(hardQuestions[0]);
                printf("\nYou selected HARD mode!\n");
                break;

            default:
                printf("\nInvalid difficulty choice!\n");
                continue;
        }

        // Common question loop
        for (int i = 0; i < questionCount; i++) {

            printf("\n----------------------------\n");
            printf("Question %d: %s\n", i + 1,
                   selectedQuestions[i].question);

            for (int j = 0; j < 4; j++) {
                printf("%c. %s\n", 'A' + j,
                       selectedQuestions[i].options[j]);
            }

            printf("\nEnter your answer (A/B/C/D): ");
            scanf(" %c", &guess);

            guess = toupper((unsigned char)guess);

            if (guess == selectedQuestions[i].answer) {
                printf("Correct answer!\n");
                score++;
            } else {
                printf("Wrong answer!\n");
                printf("Correct answer: %c\n",
                       selectedQuestions[i].answer);
            }
        }

        // Display final score
        printf("\n============================\n");
        printf("          QUIZ RESULT\n");
        printf("============================\n");

        printf("Your Score: %d / %d\n", score, questionCount);

        if (score == questionCount) {
            printf("Excellent! All answers are correct!\n");
        } else if (score >= 2) {
            printf("Good job!\n");
        } else {
            printf("Keep practising!\n");
        }

        // Retry option
        printf("\nDo you want to play again? (Y/N): ");
        scanf(" %c", &retry);

        retry = toupper((unsigned char)retry);

    } while (retry == 'Y');


    printf("\nThank you for playing!\n");

    return 0;
}
