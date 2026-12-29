#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> /* rand, srand */
#include <time.h>   /* time */

int roll_dice(void);
bool play_game(void);

int main(void) {

    int wins = 0,
        losses = 0;
    char c;
    
    srand((unsigned) time(NULL));

    while(1) {

        if (play_game()) {
            printf("You win!\n\n");
            wins++;
        } else {
            printf("You lose!\n\n");
            losses++;
        }

        printf("Play again? ");
        scanf(" %c", &c);
        if (c != 'y' && c != 'Y')
             break;
        printf("\n");
    }

    printf("\nWins: %2d  Losses: %2d\n", wins, losses);

    return 0;
}

bool play_game(void) {

    int dice = roll_dice();
    int point;

    printf("You rolled: %d\n", dice);

    if (dice == 7 || dice == 11)
        return true;
    if (dice == 2 || dice == 3 || dice == 12)
        return false;

    printf("Your point is %d\n", point = dice);

    for (;;) {
        dice = roll_dice();
        printf("You rolled: %d\n", dice);

        if (dice == point)
            return true;
        if (dice == 7)
            return false;
    }
}

int roll_dice(void) {

    return rand() % 6 + rand() % 6 + 2;
}
