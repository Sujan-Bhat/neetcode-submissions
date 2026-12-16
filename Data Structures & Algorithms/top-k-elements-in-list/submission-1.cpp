class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> hash;
        for(int i = 0; i < nums.size(); i++){
            hash[nums[i]]++;
        }
        priority_queue<pair<int, int>> maxHeap;

        for(const auto& [key, value] : hash){
            maxHeap.push({value, key});
        }

        vector<int> ans;

        while(k > 0){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
            k--;
        }
        return ans;
    }
};
