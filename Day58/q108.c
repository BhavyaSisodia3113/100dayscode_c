#include <stdio.h>

int main() {
    int nums[] = {1, 2, 3, 4};
    int n = 4, product;

    for (int i = 0; i < n; i++) {
        product = 1;

        for (int j = 0; j < n; j++) {
            if (i != j)
                product *= nums[j];
        }

        printf("%d ", product);
    }

    return 0;
}
