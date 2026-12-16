class Solution {
public:
    int helper(vector<int>& coins, int amount, int idx, vector<vector<int>>& dp){

        if(amount == 0) return 0;
        if(idx < 0 || amount < 0) return 1e9;

        if(dp[idx][amount] != -1) return dp[idx][amount];

        int ans1 = 1 + helper(coins, amount - coins[idx], idx, dp);
        int ans2 = helper(coins, amount, idx - 1, dp);

        return dp[idx][amount] = std::min(ans1, ans2);
    }

    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));
        int ans = helper(coins, amount, coins.size() - 1, dp);
        if(ans >= 1e9) return -1;
        return ans;
    }
};
