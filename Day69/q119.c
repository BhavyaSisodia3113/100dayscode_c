#include <stdio.h>

int main() {
    int nums[] = {1, 3, 3, 4};
    int n = 4;
    int seen[100] = {0};

    for (int i = 0; i < n; i++) {
        if (seen[nums[i]] == 1) {
            printf("%d", nums[i]);
            break;
        }

        seen[nums[i]] = 1;
    }

    return 0;
}
