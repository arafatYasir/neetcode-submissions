class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        countingSort(nums);
        return nums;
    }
private:
    void countingSort(vector<int>& nums) {
        unordered_map<int, int> count;
        int min_val = *min_element(nums.begin(), nums.end());
        int max_val = *max_element(nums.begin(), nums.end());

        for(auto val : nums) {
            count[val]++;
        }

        int idx = 0;
        for(int val = min_val; val <= max_val; val++) {
            while(count[val] > 0) {
                nums[idx++] = val;
                count[val]--;
            }
        }
    }
};