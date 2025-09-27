#include <stdio.h>
#include <stdlib.h>
#include <time.h> 


int main(int argc, char *argv[]) {

    srand(time(0));
    int randomNumber = (rand() % 100) + 1;

    int guess;
    _Bool isCorrectAnswer = 0;
    printf("Guess a random number between 1 and 100\n");
    scanf("%d", &guess);

    while (!isCorrectAnswer) {

        if (randomNumber > guess) {
            printf("it is greate than %d", guess);

        } else if (randomNumber < guess) {
            printf("it is less than %d", guess);

        } else if (guess >= 0 || guess < 100) {
            printf("the number should be between 1 and 100");

        
         
        } else if (randomNumber == guess) {
            printf("You guessed the correct number");
            break;
        printf("Invalid input");

        }

    }


    return 0;
}


