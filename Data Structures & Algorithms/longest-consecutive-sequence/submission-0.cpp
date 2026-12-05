class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> check(nums.begin(), nums.end());
        
        int ans = 0;
        for(auto n : check) {
            if(check.find(n - 1) == check.end()) {
                int len = 1;

                while(check.find(n + len) != check.end()) {
                    len++;
                }

                ans = max(ans, len);
            }
        }

        return ans;
    }
};
