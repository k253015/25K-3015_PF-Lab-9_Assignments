#include<stdio.h>


void displayStatus(int beds[3][5],char rooms[3][50]) {
    int i=0,j=0;
    int available=0;
    for (i=0;i<3;i++) {
        for (j=0;j<5;j++) {
            if (beds[i][j] == 0) {
                available++;
                printf("Empty bed at Ward %s, bed number %d\n",rooms[i], j+1 );
            }
        }
    }

    printf("Total empty beds are %d\n", available);
    printf("Occupied beds are %d\n", 15 - available);
}
void updateBeds(int beds[3][5], char rooms[3][50]) {
    int i,j;

    for (i=0;i<3;i++) {
        printf(" %s department\n", rooms[i]);
        for (j=0;j<5;j++) {
            int inp;
            do {
                printf("Enter status for bed %d: ", j+1);
                    scanf("%d",&inp);
                if (inp == 0 || inp == 1) {
                    beds[i][j] = inp;
                    break;
                }
                printf("Status can only be 0 or 1\n");

            }while (1);
        }
    }
    printf("Status for all beds updated successfully!\n");
}

int main() {
    int beds[3][5];

    char rooms[3][50] = {"General", "ICU", "Private"};

    while (1) {
        printf("==================={ MENU }=====================\n");
        printf("Select option: \n");
        printf("1.Update Bed status\n2.Display bed status\n3.Exit\n");
        int inp;
        scanf("%d", &inp);

        switch (inp) {
            case 1:
                updateBeds(beds, rooms);
                break;
            case 2:
                displayStatus(beds, rooms);
                break;
            case 3:
                return 0;
            default:
                printf("Invalid Input!\n");
        }
    }

}