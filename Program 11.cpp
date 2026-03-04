#include <stdio.h>
#include <string.h>

#define MAX 55

int m, n, N;
int dp[MAX][MAX][MAX];  // dp[steps][row][col]

// Function to count ways
int findPaths(int m, int n, int N, int startRow, int startCol) {
    
    memset(dp, 0, sizeof(dp));
    
    for (int step = 1; step <= N; step++) {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                
                // UP
                if (i == 0)
                    dp[step][i][j] += 1;
                else
                    dp[step][i][j] += dp[step-1][i-1][j];
                
                // DOWN
                if (i == m-1)
                    dp[step][i][j] += 1;
                else
                    dp[step][i][j] += dp[step-1][i+1][j];
                
                // LEFT
                if (j == 0)
                    dp[step][i][j] += 1;
                else
                    dp[step][i][j] += dp[step-1][i][j-1];
                
                // RIGHT
                if (j == n-1)
                    dp[step][i][j] += 1;
                else
                    dp[step][i][j] += dp[step-1][i][j+1];
            }
        }
    }
    
    return dp[N][startRow][startCol];
}

int main() {
    int m, n, N, i, j;

    // Example 1
    m = 2; n = 2; N = 2; i = 0; j = 0;
    printf("Output: %d\n", findPaths(m, n, N, i, j));  // Expected 6

    // Example 2
    m = 1; n = 3; N = 3; i = 0; j = 1;
    printf("Output: %d\n", findPaths(m, n, N, i, j));  // Expected 12

    return 0;
}
