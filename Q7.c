#include <stdio.h>
void inputScores(int *arr, int size) {
    printf("Enter scores for %d players:\n", size);
    for (int i = 0; i < size; i++) {
        printf("Player %d: ", i + 1);
        scanf("%d", (arr + i));
    }
}

void calculateStats(int *arr, int size, int *total, float *average) {
    *total = 0;
    
    for (int i = 0; i < size; i++) {
        *total += *(arr + i);
    }
    *average = (float)(*total) / size;
}

void findHighest(int *arr, int size, int *highScore, int *playerIndex) {
    *highScore = *arr;
    *playerIndex = 0;

    for (int i = 1; i < size; i++) {
        if (*(arr + i) > *highScore) {
            *highScore = *(arr + i);
            *playerIndex = i;
        }
    }
}

int main() {
    int scores[11];
    int totalScore;
    float avgScore;
    int highestScore;
    int bestPlayerIndex;

    inputScores(scores, 11);
    calculateStats(scores, 11, &totalScore, &avgScore);
    findHighest(scores, 11, &highestScore, &bestPlayerIndex);

    printf("\n--- Match Report ---\n");
    printf("Total Score: %d\n", totalScore);
    printf("Average Score: %.2f\n", avgScore);
    printf("-----------------------\n");
    printf("Highest Score: %d\n", highestScore);
    printf("Scored by: Player %d (Array Index %d)\n", 
           bestPlayerIndex + 1, bestPlayerIndex); 

    return 0;
}