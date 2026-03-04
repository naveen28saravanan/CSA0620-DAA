#include <stdio.h>

int uniquePaths(int m, int n) {
    int dp[m][n];

    // Fill first row and first column as 1
    for (int i = 0; i < m; i++)
        dp[i][0] = 1;

    for (int j = 0; j < n; j++)
        dp[0][j] = 1;

    // Fill remaining cells
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }

    return dp[m-1][n-1];
}

int main() {
    printf("Output (m=7,n=3): %d\n", uniquePaths(7,3));  // 28
    printf("Output (m=3,n=2): %d\n", uniquePaths(3,2));  // 3
    return 0;
}
