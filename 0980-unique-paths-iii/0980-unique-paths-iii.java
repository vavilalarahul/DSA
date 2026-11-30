class Solution {

    int rows, cols, count = 0;

    void dfs(int[][] grid, int sr, int sc, int remain) {

        // Invalid cell
        if (sr < 0 || sc < 0 ||
            sr >= rows || sc >= cols ||
            grid[sr][sc] == -1)
            return;

        // Reached destination
        if (grid[sr][sc] == 2) {
            if (remain == 1)
                count++;

            return;
        }

        // Mark visited
        grid[sr][sc] = -1;

        // 4 directions
        int[] dr = {1, -1, 0, 0};
        int[] dc = {0, 0, 1, -1};

        for (int i = 0; i < 4; i++) {
            dfs(grid,
                sr + dr[i],
                sc + dc[i],
                remain - 1);
        }

        // Backtrack
        grid[sr][sc] = 0;
    }

    public int uniquePathsIII(int[][] grid) {

        rows = grid.length;
        cols = grid[0].length;

        int sr = 0, sc = 0;
        int remain = 0;

        // Find starting cell and count non-obstacle cells
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                if (grid[i][j] != -1)
                    remain++;

                if (grid[i][j] == 1) {
                    sr = i;
                    sc = j;
                }
            }
        }

        dfs(grid, sr, sc, remain);

        return count;
    }
}