#include <stdio.h>

int main() {
    int a[] = {2, 7, 11, 15};
    int b[] = {4, 8, 10};

    int m = 4, n = 3;
    int i = 0, j = 0;

    while (i < m && j < n) {
        if (a[i] < b[j])
            printf("%d ", a[i++]);
        else
            printf("%d ", b[j++]);
    }

    while (i < m)
        printf("%d ", a[i++]);

    while (j < n)
        printf("%d ", b[j++]);

    return 0;
}
