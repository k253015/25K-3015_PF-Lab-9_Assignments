#include<stdio.h>

void updateString(char str[2][50]) {
    for (int i =0;i<2;i++) {
        char n;
        int j=0;
        do {
            n = str[i][j];
            if (n == 'A' || n =='a' || n == 'E' || n == 'e' || n == 'I' || n == 'i' || n == 'o' || n == 'O' || n=='u' || n=='U') {
                str[i][j]= '*';
            }
            j++;

        }while (n != '\0');
    }
}
int main() {
    char str[2][50];
    printf("Enter string 1: ");
    scanf("%s", str[0]);
    printf("Enter string 2: ");
    scanf("%s", str[1]);

    updateString(str);

    printf("String 1: %s\n", str[0]);
    printf("String 2: %s", str[1]);

}