//sliding window
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 1, 1, 1, 1, 4, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 8;

    int left = 0, right = 0;
    int maxLen = 0;
    int sum = 0;

    while (right < n) {
        sum += arr[right];
        while (left <= right && sum > k) {
            sum -= arr[left];
            left++;
        }

        if (sum == k) {
            int len = right - left + 1;
            if (len > maxLen) {
                maxLen = len;
            }
        }
        right++;
    }

    printf("%d\n", maxLen);

    return 0;
}
