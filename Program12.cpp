#include <stdio.h>

// Function to find max money in linear house arrangement
int robLinear(int nums[], int start, int end) {
    int prev1 = 0;   // dp[i-1]
    int prev2 = 0;   // dp[i-2]
    int temp;

    for (int i = start; i <= end; i++) {
        temp = prev1;
        prev1 = (prev2 + nums[i] > prev1) ? prev2 + nums[i] : prev1;
        prev2 = temp;
    }

    return prev1;
}

// Main function for circular houses
int rob(int nums[], int n) {
    if (n == 1)
        return nums[0];

    // Case 1: Exclude last house
    int case1 = robLinear(nums, 0, n - 2);

    // Case 2: Exclude first house
    int case2 = robLinear(nums, 1, n - 1);

    return (case1 > case2) ? case1 : case2;
}

int main() {
    int nums1[] = {2, 3, 2};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    printf("Output: %d\n", rob(nums1, n1));  // Expected 3

    int nums2[] = {1, 2, 3, 1};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    printf("Output: %d\n", rob(nums2, n2));  // Expected 4

    return 0;
}
