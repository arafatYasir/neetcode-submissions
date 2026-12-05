class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        unordered_map<int, vector<int>> bucket;
        int max_freq = 0;

        for(auto n : nums) count[n]++;

        for(const auto &pair : count) {
            bucket[pair.second].push_back(pair.first);
            max_freq = max(max_freq, pair.second);
        }

        vector<int> ans;
        while(max_freq > 0 && k > 0) {
            if(bucket.find(max_freq) != bucket.end()) {
                for(int i = 0; i < int(bucket[max_freq].size()); i++) {
                    if(k == 0) break;

                    ans.push_back(bucket[max_freq][i]);
                    k--;
                }
            }

            max_freq--;
        }

        return ans;
    }
};
