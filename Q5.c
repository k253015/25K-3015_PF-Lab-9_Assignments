#include <stdio.h>

void printData(void *ptr, char type) {
    printf("Data: ");
    
    switch (type) {
        case 'i':
            printf("%d\n", *((int *)ptr));
            break;
            
        case 'f':
            printf("%.2f\n", *((float *)ptr));
            break;
            
        case 'c':
            printf("%c\n", *((char *)ptr));
            break;
            
        default:
            printf("Error: Unknown data type code.\n");
    }
}

int main() {
    int productID = 501;
    float price = 19.99;
    char category = 'B';

    printf("Printing Product ID (int):\n");
    printData(&productID, 'i');
    printf("\nPrinting Price (float):\n");
    printData(&price, 'f');
    printf("\nPrinting Category (char):\n");
    printData(&category, 'c');
    return 0;
}