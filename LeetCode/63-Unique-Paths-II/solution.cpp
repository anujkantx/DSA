class Solution {
public:
    int traverse(int m, int n, int i, int j,  vector<vector<int>>& dp, vector<vector<int>>& obs) {

        if (i >= m || j >= n || obs[i][j]==1) return 0;

        if (i == m - 1 && j == n - 1) return 1;

        if (dp[i][j] != -1) return dp[i][j];

        int right = traverse(m, n, i, j + 1, dp, obs);
        int down = traverse(m, n, i + 1, j, dp, obs);

        return dp[i][j] = right + down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return traverse(m, n, 0, 0, dp, obstacleGrid);
    }
};
