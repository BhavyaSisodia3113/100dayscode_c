#include <stdio.h>

int main() {
    int arr[] = {1, 3, 2, 4};
    int n = 4, greater;

    for (int i = 0; i < n; i++) {
        greater = -1;

        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                greater = arr[j];
                break;
            }
        }

        printf("%d", greater);

        if (i < n - 1)
            printf(", ");
    }

    return 0;
}
