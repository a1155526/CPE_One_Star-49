#include <stdio.h>

int main() {
    int t, r, i, j, k, tmp, m, sum;
    int s[500];

    scanf("%d", &t);

    for (k = 0; k < t; k++) {
        scanf("%d", &r);

        for (i = 0; i < r; i++) {
            scanf("%d", &s[i]);
        }

        for (i = 0; i < r - 1; i++) {
            for (j = 0; j < r - 1 - i; j++) {
                if (s[j] > s[j + 1]) {
                    tmp = s[j];
                    s[j] = s[j + 1];
                    s[j + 1] = tmp;
                }
            }
        }

        m = s[r / 2];
        sum = 0;
        for (i = 0; i < r; i++) {
            if (s[i] > m) {
                sum += s[i] - m;
            } else {
                sum += m - s[i];
            }
        }

        printf("%d\n", sum);
    }

    return 0;
}