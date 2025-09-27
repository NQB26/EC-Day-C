#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int a[n];
        for (int i = 0; i < n; i++) scanf("%d", &a[i]);

        int maxLen = 1, curLen = 1;

        // tim
        for (int i = 1; i < n; i++) {
            if (a[i] > a[i-1]) {
                curLen++;
            } else {
                if (curLen > maxLen) maxLen = curLen;
                curLen = 1;
            }
        }
        if (curLen > maxLen) maxLen = curLen;

        printf("%d\n", maxLen);

        // in
        curLen = 1;
        int start = 0;
        for (int i = 1; i < n; i++) {
            if (a[i] > a[i-1]) {
                curLen++;
            } else {
                if (curLen == maxLen) {
                    for (int j = start; j < start + curLen; j++)
                        printf("%d ", a[j]);
                    printf("\n");
                }
                curLen = 1;
                start = i;
            }
        }
        if (curLen == maxLen) {
            for (int j = start; j < start + curLen; j++)
                printf("%d ", a[j]);
            printf("\n");
        }
    }
    return 0;
}
