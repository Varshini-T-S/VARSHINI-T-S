#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char notes[] = {'a','s','t','v','h','p','n'};
    char input;
    int score = 0;
    int i;

    clock_t start, end;
    double time_taken;

    printf("=== TIMER BASED RHYTHM GAME ===\n");
    printf("Press the correct key FAST!\n");
    printf("Keys:a s t v h p n");
    printf("You have ONLY 1 second\n\n");

    while (1)
    {
        i = rand() % 7;
        printf("NOTE: %c\n", notes[i]);

        start = clock();        // start timer
        input = getch();        // wait for key press
        end = clock();          // stop timer

        time_taken = (double)(end - start) / CLOCKS_PER_SEC;

        if (input == 'x' || input == 'X')
            break;

        if ((input == notes[i] || input == notes[i] + 32) && time_taken <= 1.0)
        {
            score++;
            printf("Perfect! Time = %.2f sec | Score = %d\n\n",
                   time_taken, score);
        }
        else
        {
            printf("Too slow or wrong key!\n");
            printf("Your Time = %.2f sec\n", time_taken);
            printf("Final Score = %d\n", score);
            break;
        }
    }

    getch();
    return 0;
}
