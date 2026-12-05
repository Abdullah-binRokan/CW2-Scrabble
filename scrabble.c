#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int get_score(string word);
void get_result(int score1, int score2);

int main(void)
{
    // Prompt words for player 1 and player 2
    string p1_word = get_string("Player 1: ");
    string p2_word = get_string("Player 2: ");

    // get the score for the words
    int p1_score = get_score(p1_word);
    int p2_score = get_score(p2_word);

    // Evaluate the game result
    get_result(p1_score, p2_score);
}

int get_score(string word)
{
    // Initilize array of alphabet letters points from A to Z
    const int LETTERS_POINTS[26] = {
        1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, // A - M
        1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10 // N - Z
    };

    int total_score = 0;
    for (int i = 0, length = strlen(word); i < length; i++)
    {
        // Skip non-alphabitc characters
        if (!isalpha(word[i]))
        {
            continue;
        }
        // convert uppercase letter to 0-based alphabetic index (A = 0, B = 1 ..)
        int index = toupper(word[i]) - 'A';
        total_score += LETTERS_POINTS[index];
    }
    return total_score;
}

void get_result(int score1, int score2)
{
    if (score1 > score2)
    {
        printf("Player 1 wins!\n");
    }
    else if (score2 < score1)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}