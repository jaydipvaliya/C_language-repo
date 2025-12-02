
#include <stdio.h>

int main() {
    int arr[7] = {20, 32, 6, 7, 22, 47, 21};

    for (int i = 0; i < 7; i++) {
        int isLargest = 1;
        for (int j = 0; j < 7; j++) {
            if (arr[i] < arr[j]) {
                isLargest = 0;
                break;
            }
        }
        if (isLargest)
            printf("%d is largest\n", arr[i]);
    }

    for (int i = 0; i < 7; i++) {
        int isSmallest = 1;
        for (int j = 0; j < 7; j++) {
            if (arr[i] > arr[j]) {
                isSmallest = 0;
                break;
            }
        }
        if (isSmallest)
            printf("%d is smallest\n", arr[i]);
    }

    return 0;
}
