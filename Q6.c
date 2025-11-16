#include <stdio.h>


void inputAttendance(int arr[][5], int students) {
    int i, j;
    for (i = 0; i < students; i++) {
        printf("--- Enter data for Student %d ---\n", i + 1);
        for (j = 0; j < 5; j++) {
            printf("Class %d (1 for present, 0 for absent): ", j + 1);
            scanf("%d", &arr[i][j]);
            while (arr[i][j] != 0 && arr[i][j] != 1) {
                printf("Invalid input. Please enter 1 or 0: ");
                scanf("%d", &arr[i][j]);
            }
        }
    }
}

void calculatePercentages(int arr[][5], int students) {
    int i, j;
    printf("\n--- Attendance Report ---\n");
    
    for (i = 0; i < students; i++) {
        int presentCount = 0;
        for (j = 0; j < 5; j++) {
            if (arr[i][j] == 1) {
                presentCount++;
            }
        }
        float percentage = ((float)presentCount / 5) * 100.0;
        printf("Student %d: Attended %d/%d classes. Percentage: %.2f%%\n", 
               i + 1, presentCount, 5, percentage);
        if (percentage < 75.0) {
            printf("  ** WARNING: Student %d attendance is below 75%%! **\n", i + 1);
        }
    }
}

int main() {
    int attendance[4][5];

    inputAttendance(attendance, 4);
    calculatePercentages(attendance, 4);
    return 0;
}