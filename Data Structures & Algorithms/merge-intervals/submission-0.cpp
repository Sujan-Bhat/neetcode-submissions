class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        
        int n = intervals.size();
        if(n == 1) return intervals;

        vector<vector<int>> ans;

        std::sort(intervals.begin(), intervals.end()); // O(NlogN)

        ans.push_back(intervals[0]);
        int idx = 0;

        for(int i = 1; i < n; i++){
            if(ans[idx][1] >= intervals[i][0]){
                //merge
                if(ans[idx][1] < intervals[i][1]){
                    ans[idx][1] = intervals[i][1];
                }

            } else{
                ans.push_back(intervals[i]);
                idx++;
            }
        }

        return ans;
    }
};