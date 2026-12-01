#include <stdio.h>

int main() {
    int arr[] = {-8, 2, 3, -6, 10};
    int n = 5, k = 2, found;

    for (int i = 0; i <= n - k; i++) {
        found = 0;

        for (int j = i; j < i + k; j++) {
            if (arr[j] < 0) {
                found = arr[j];
                break;
            }
        }

        printf("%d ", found);
    }

    return 0;
}
