#include <stdio.h>
#include <time.h>
#include "score.h"

void save_Score(const char *name, int score) {
    FILE *f = fopen("scores.txt", "a");
    if (!f) {
        printf("Error saving score!\n");
        return;
    }
    fprintf(f, "%s - Score: %d\n", name, score);
    fclose(f);
}

void view_Score() {
    FILE *f = fopen("scores.txt", "r");
    if (!f) {
        printf("No scores yet!\n");
        return;
    }
    char line[256];
    printf("\n=== Scores ===\n");
    while (fgets(line, sizeof(line), f)) {
        printf("%s", line);
    }
    fclose(f);
    printf("\n===================\n");
}
