class Solution {
public:
    vector<vector<int>> ans;
    void helper(vector<int>& nums, int target, vector<int>& curNums, int idx, int& n){

        //base cases
        if(target == 0){
            ans.push_back(curNums);
            return;
        }
        if(idx >= n || target < 0){
            return;
        }

        curNums.push_back(nums[idx]);
        helper(nums, target - nums[idx], curNums, idx, n);
        curNums.pop_back();
        helper(nums, target, curNums, idx + 1, n);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> curNums;
        int n = nums.size();
        helper(nums, target, curNums, 0, n);
        return ans;
    }
};
