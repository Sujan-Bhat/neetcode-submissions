class Solution {
public:
    int helper(int& rowSize, int& colSize, int i, int j, vector<vector<int>>& dp){

        if(j >= colSize || i >= rowSize){
            return 0;
        }
        if(i == rowSize -1 && j == colSize -1){
            return 1;
        }
        if(dp[i][j] != -1) return dp[i][j];

        return dp[i][j] = helper(rowSize, colSize, i, j+1, dp) + helper(rowSize, colSize, i + 1, j, dp);
        
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(m, n, 0, 0, dp);
    }
};
