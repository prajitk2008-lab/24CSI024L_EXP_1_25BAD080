#include <stdio.h>

int main() {
    int n, p;
    scanf("%d %d", &n, &p);

    int arr[n];

    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int start = 0;
    int sum = 0;
    int maxLen = 0;

    for(int end = 0; end < n; end++) {
        sum += arr[end];

        while(sum > p) {
            sum -= arr[start];
            start++;
        }

        if(end - start + 1 > maxLen)
            maxLen = end - start + 1;
    }

    printf("Max Length: %d", maxLen);

    return 0;
}