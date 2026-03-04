#include <stdio.h>

void gameOfLife(int board[][10], int m, int n) {
    int temp[10][10];

    // Directions for 8 neighbors
    int dir[8][2] = {
        {-1,-1},{-1,0},{-1,1},
        {0,-1},        {0,1},
        {1,-1},{1,0},{1,1}
    };

    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            int live = 0;

            // Count live neighbors
            for(int d=0; d<8; d++) {
                int ni = i + dir[d][0];
                int nj = j + dir[d][1];

                if(ni>=0 && ni<m && nj>=0 && nj<n)
                    live += board[ni][nj];
            }

            // Apply rules
            if(board[i][j] == 1) {
                if(live < 2 || live > 3)
                    temp[i][j] = 0;
                else
                    temp[i][j] = 1;
            }
            else {
                if(live == 3)
                    temp[i][j] = 1;
                else
                    temp[i][j] = 0;
            }
        }
    }

    // Copy back to original board
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            board[i][j] = temp[i][j];
}

int main() {
    int m = 4, n = 3;

    int board[10][10] = {
        {0,1,0},
        {0,0,1},
        {1,1,1},
        {0,0,0}
    };

    gameOfLife(board, m, n);

    printf("Output:\n");
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++)
            printf("%d ", board[i][j]);
        printf("\n");
    }

    return 0;
}
