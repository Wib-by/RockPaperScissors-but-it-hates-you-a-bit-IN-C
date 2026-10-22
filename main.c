#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    // setting a counter
    int wins = 0;
    int losses = 0;
    int draws = 0;

    // rules dictate only R/r, P/p, or S/s. to be converted into either upper or lower only later
    printf("Thanks for using RockPaperScissors in C!\nOnly options are:\n\nR/r for Rock\nP/p for Paper\nS/s for Scissors\nType Q/q to quit\n\n");

    // setting a variable to store choice
    char choice;

    // while loop for input, output, and tallying/results
    while (1)
    {
        // totalling repeating inside the loop
        int total = wins + losses + draws;

        // input and input conversion
        printf("Select an option\n>>> ");
        scanf(" %c", &choice);
        choice = toupper((unsigned char)choice);

        // echoing for confirmation
        if (choice == 'R' || choice == 'P'|| choice == 'S')
        {
            printf("\nYou have chosen %c.\n\n", choice);
        }
        else if (choice == 'Q')
        {
            printf("Thanks for using RockPaperScissors in C!\n\n");
            exit(0);
        }

        // setting up rand threshold
        int min = 1;
        int max = 3;

        // something related to time when randomizing that I do not know haha
        srand(time(NULL));

        // randomizer engine snippet
        int rand_range = (rand() % (max - min + 1)) + min;

        // rand_range value translations:
        // 1 = Rock
        // 2 = Paper
        // 3 = Scissors

        // comparison engine. this'll be tedious to do manually but anyway...
        if (choice == 'R')
        {
            if (rand_range == 1)
            {
                printf("Bot plays rock. Draw!\n\n");
                draws += 1;
            }
            else if (rand_range == 2)
            {
                printf("Bot plays paper. Lose!\n\n");
                losses += 1;
            }
            else if (rand_range == 3)
            {
                printf("Bot plays scissors. Win!\n\n");
                wins += 1;
            }
        }
        else if (choice == 'P')
        {
            if (rand_range == 1)
            {
                printf("Bot plays rock. Win!\n\n");
                wins += 1;
            }
            else if (rand_range == 2)
            {
                printf("Bot plays paper. Draw!\n\n");
                draws += 1;
            }
            else if (rand_range == 3)
            {
                printf("Bot plays scissors. Lose!\n\n");
                losses += 1;
            }
        }
        else if (choice == 'S')
        {
            if (rand_range == 1)
            {
                printf("Bot plays rock. Lose!\n\n");
                losses += 1;
            }
            else if (rand_range == 2)
            {
                printf("Bot plays paper. Win!\n\n");
                wins += 1;
            }
            else if (rand_range == 3)
            {
                printf("Bot plays scissors. Draw!\n\n");
                draws += 1;
            }
        }
        else
        {
            printf("\nWhat the fuck are you doing? Invalid!\n\n");
        }

        //testing printing of totals
        printf("Total games played: %d\nWins: %d\nLosses: %d\nDraws: %d\n\n", total, wins, losses, draws);
    }
    return 0;
}
