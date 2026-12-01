#include <stdio.h>

int main() {
    int nums[] = {3, 2, 3};
    int n = 3, count, found = -1;

    for (int i = 0; i < n; i++) {
        count = 0;

        for (int j = 0; j < n; j++) {
            if (nums[i] == nums[j])
                count++;
        }

        if (count > n / 2) {
            found = nums[i];
            break;
        }
    }

    printf("%d", found);
    return 0;
}
