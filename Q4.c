#include <stdio.h>

void searchElement(int *arr, int rows, int cols, int key) {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            
            if (*(arr + i * cols + j) == key) {
                printf("Element %d found at row %d, column %d.\n", key, i, j);
                return; 
            }
        }
    }
        printf("Element %d not found in the array.\n", key);
    
}

int main() {
    int arr[3][4] = {
        {10, 20, 30, 40},
        {50, 60, 70, 80},
        {90, 100, 110, 120}
    };

    int key;
    printf("Enter element to search for: ");
    scanf("%d", &key);
    searchElement((int *)arr, 3, 4, key);

    return 0;
}