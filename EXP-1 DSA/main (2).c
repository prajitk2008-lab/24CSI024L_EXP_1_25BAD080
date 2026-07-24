#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int ones = 0;

    for(int i = 0; i < n; i++)
        if(arr[i] == 1)
            ones++;

    if(ones <= 1) {
        printf("Min Swaps: 0");
        return 0;
    }

    int current = 0;

    for(int i = 0; i < ones; i++)
        current += arr[i];

    int maxOnes = current;

    for(int i = ones; i < n; i++) {
        current += arr[i] - arr[i - ones];

        if(current > maxOnes)
            maxOnes = current;
    }

    printf("Min Swaps: %d", ones - maxOnes);

    return 0;
}