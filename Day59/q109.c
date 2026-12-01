#include <stdio.h>

int main() {
    int arr[] = {100, 200, 300, 400};
    int n = 4, k = 2;
    int sum = 0, max;

    for (int i = 0; i < k; i++)
        sum += arr[i];

    max = sum;

    for (int i = k; i < n; i++) {
        sum = sum - arr[i - k] + arr[i];

        if (sum > max)
            max = sum;
    }

    printf("%d", max);

    return 0;
}
