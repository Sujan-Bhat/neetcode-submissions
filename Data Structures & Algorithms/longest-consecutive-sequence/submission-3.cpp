class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        unordered_set<int> hashSet;
        for(int& num : nums){
            hashSet.insert(num);
        }
        int ans = 1;
        for(const int& num: hashSet){
            if(hashSet.find(num - 1) == hashSet.end()){
                int len = 1;
                int number = num;
                while(hashSet.find(number + 1) != hashSet.end()){
                    len++;
                    number++;
                }
                ans = std::max(ans, len);
            }
        }
        return ans;
    }
};
