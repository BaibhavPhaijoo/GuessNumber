#include <stdio.h>
#include <stdlib.h>
#include <time.h> 


int main(int argc, char *argv[]) {
{
    srand(time(0));
    int randomNumber = (rand() % 100) + 1;
}
    int guess;
    printf("Guess a random number between 1 and 100\n");
    scanf("%d", &guess);

    if (randomNumber > guess) {
        printf("It is greate than %d", guess);
    } else if (randomNumber < guess) {
        printf("It is less than %d", guess);
    } else if (randomNumber >= 0 || randomNumber < 100) {
        printf("The number should be between 1 and 100");
    } else {
        printf("Invalid input");
    }
        



    return 0;
}


