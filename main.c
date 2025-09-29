#include <stdio.h>
#include <stdlib.h>
#include <time.h> 


int main(int argc, char *argv[]) {

    srand(time(0));
    int randomNumber = (rand() % 100) + 1;

    int guess;
    _Bool isCorrectAnswer = 0;
    printf("Guess a random number between 1 and 100\n");

    while (!isCorrectAnswer) {

        scanf("%d", &guess);

        if (randomNumber == guess) {
            printf("You guessed the correct number. The correct number is %d\n",guess);
            isCorrectAnswer = 1;
            break;
        }

        else if (randomNumber > guess) {
            printf("it is greater than %d:\n", guess);
            printf("Guess a random number between 1 and 100\n");

        } else if (randomNumber < guess) {
            printf("It is less than %d\n", guess);
            printf("Guess a random number between 1 and 100\n");

        } else if (guess <= 0 || guess > 100) {
            printf("the number should be between 1 and 100\n");
            printf("Guess a random number between 1 and 100\n");


        } else {
            printf("Invalid input\n");
        } 



    }


    return 0;
}


