#include <stdio.h>
#include <sys/wait.h>
#include <time.h>
#include <stdlib.h>

#define SIZE 5

int checkIfHit(char ranNum[], char userGuess[]);
int checkIfBullseye(char ranNum[], char userGuess[]);
void generate_random_num(char ranNum[]);


int main(void) {
    char ranNum[SIZE];
    char userGuess[SIZE];
    int attempts = 10;
    int right_guess = 0;
    generate_random_num(ranNum);

    printf("Welcome to Bulls and Cows!\n");
    printf("Try to gueess the secret number!\n");
    while (right_guess == 0) {
        // printf("The random number is %c%c%c%c\n", ranNum[0], ranNum[1], ranNum[2], ranNum[3]);
        scanf("%s", userGuess);
        int numOfHits =  checkIfHit(ranNum, userGuess);
        int numOfBullseyes = checkIfBullseye(ranNum, userGuess);
        if (numOfBullseyes == 4) {
            right_guess = 1;
            printf("You good the number! good job :)\n");
            printf("The random number was %c%c%c%c\n", ranNum[0], ranNum[1], ranNum[2], ranNum[3]);
            break;
        }
        attempts -= 1;
        printf("You have %d hits! nice try :)\n", numOfHits);
        printf("and you have %d bullseye! keep going!\n", numOfBullseyes);
        printf("Try again! you have %d more attempts\n", attempts);
    }

    return 0;
}

    int checkIfHit(char ranNum[], char userGuess[]) {
        int hits = 0;
        for (int i = 0; i < SIZE-1 ; i++) {
            for (int j = 0 ; j < SIZE-1 ; j++) {
                if (userGuess[j] == ranNum [i] && i!=j) {
                    hits += 1;
                }
            }
        }
        return hits;
    }

    int checkIfBullseye(char ranNum[], char userGuess[]) {
        int bullseye = 0;
        for (int i = 0; i < SIZE-1 ; i++) {
            if (userGuess[i] == ranNum [i]) {
                bullseye += 1;
            }
        }
        return bullseye;
    }
    //phase one - take an empty list
    //2 - get a random number
    //3 check if the number is on the list
    //4 -
    void generate_random_num(char ranNum[]) {
        srand(time(NULL)); //mixes the time?
        int i, j;
        int unique_num;
        char dig;

        for (i = 0 ; i<SIZE ; i++){ //4 loops so we can get 4 random numbers
            do {
                //need to check if the number is unique
                unique_num = 1;
                dig = rand() % 10 + '0';
                for (j = 0 ; j < i ; j++) {
                    if (dig == ranNum[j]) {
                        unique_num = 0;
                        break;
                    }
                }
            }
            while (unique_num == 0);
            ranNum[i] = dig;

        }
    }