#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "abcabcbb";
    int n = strlen(s);
    int max = 0, count;

    for (int i = 0; i < n; i++) {
        int seen[256] = {0};
        count = 0;

        for (int j = i; j < n; j++) {
            if (seen[(unsigned char)s[j]])
                break;

            seen[(unsigned char)s[j]] = 1;
            count++;
        }

        if (count > max)
            max = count;
    }

    printf("%d", max);

    return 0;
}
