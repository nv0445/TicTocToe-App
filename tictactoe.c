#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int toss;
    char player1, player2;

    srand(time(0));      // random seed
    toss = rand() % 2;  // 0 or 1

    if(toss == 0) {
        player1 = 'X';
        player2 = 'O';
        printf("Player 1 wins toss and starts first\n");
        printf("Player 1 = %c\n", player1);
        printf("Player 2 = %c\n", player2);
    } else {
        player1 = 'O';
        player2 = 'X';
        printf("Player 2 wins toss and starts first\n");
        printf("Player 1 = %c\n", player1);
        printf("Player 2 = %c\n", player2);
    }

    return 0;
}