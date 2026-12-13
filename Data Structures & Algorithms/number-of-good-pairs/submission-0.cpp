class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int count = 0;
        unordered_map<int, int> freqs;
        freqs[nums[0]]++;
        for (int i = 1; i < nums.size(); ++i) {
            if (freqs.contains(nums[i])) {
                count += freqs[nums[i]];
            }
            freqs[nums[i]]++;
        }
        return count;
    }
};