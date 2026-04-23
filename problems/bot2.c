#include <stdio.h>
#include <string.h>

    void print_seat(int arr[10][10]) {
        int i, j;
        for(i = 0; i < 10; i++){
            for(j = 0; j < 10; j++){
                printf("%02d ", arr[i][j]);
            }
            printf("\n");
        }
    }

    int main(){

        int arr[10][10];
        memset(arr, 0, sizeof(arr)); // Initialize all elements to 0
        int max = arr[0][0];
        int low = arr[0][0];
        int maxRow, maxCol, lowRow, lowCol;

        arr[0][0] = 11;
        arr[0][3] = 24;
        arr[1][1] = 35;
        arr[2][5] = 47;
        arr[3][3] = 58;                 //one of the reasons she left me XD
        arr[4][9] = 69;
        arr[5][0] = 70;
        arr[5][5] = 81;
        arr[5][9] = 92;
        arr[6][4] = 13;
        arr[7][7] = 26;
        arr[8][2] = 39;
        arr[9][9] = 44;

        print_seat(arr);
        printf("\n");

        printf("Back up array here!!\n");
        int backup[10][10];
        memcpy(backup, arr, sizeof(arr)); // Copy contents of arr to backup
        print_seat(backup);
        printf("\n");

        printf("Now lets clear row 5!!\n");
        memset(arr[5], 0, sizeof(arr[5])); // Clear row 5 of the original array
        print_seat(arr);
        printf("\n");

        for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            
            // Check for new Maximum
            if (arr[i][j] > max) {
                max = arr[i][j];
                maxRow = i;
                maxCol = j;
                
            }
            
            // Check for new Minimum
            if (arr[i][j] < low) {
                low = arr[i][j];
                lowRow = i;
                lowCol = j;
                
            }
        }
    }
    printf("highest number is: %d\n at row: %d, col: %d\n", max, maxRow, maxCol);
    printf("lowest number is: %d\n at row: %d, col: %d\n", low, lowRow, lowCol);
    
        return 0;

    }