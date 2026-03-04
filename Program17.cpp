#include <stdio.h>

double champagneTower(int poured, int query_row, int query_glass) {
    double dp[101][101] = {0};
    dp[0][0] = poured;

    for(int i=0; i<=query_row; i++) {
        for(int j=0; j<=i; j++) {
            if(dp[i][j] > 1.0) {
                double excess = (dp[i][j] - 1.0) / 2.0;
                dp[i+1][j] += excess;
                dp[i+1][j+1] += excess;
                dp[i][j] = 1.0;
            }
        }
    }

    if(dp[query_row][query_glass] > 1.0)
        return 1.0;

    return dp[query_row][query_glass];
}

int main() {
    int poured = 1;
    int query_row = 1;
    int query_glass = 1;

    double result = champagneTower(poured, query_row, query_glass);

    printf("Output: %.5f\n", result);

    return 0;
}
