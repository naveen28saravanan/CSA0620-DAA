#include <stdio.h>

int climbStairs(int n) {
    if (n <= 2)
        return n;

    int prev1 = 2;  // ways to reach step 2
    int prev2 = 1;  // ways to reach step 1
    int current;

    for (int i = 3; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }

    return prev1;
}

int main() {
    printf("Output (n=4): %d\n", climbStairs(4));  // 5
    printf("Output (n=3): %d\n", climbStairs(3));  // 3
    return 0;
}
