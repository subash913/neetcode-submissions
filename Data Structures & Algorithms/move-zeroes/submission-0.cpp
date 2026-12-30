class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0; 
        int j = 0;
        for (int i = 0; i < nums.size(); ++i) {
            while (i < nums.size() && nums[i] != 0) {
                i++;
            }
            j = i;
            while (j < nums.size() && nums[j] == 0) {
                    j++;
            }
            if (j == nums.size()) {
                return;
            }
            swap(nums[i],nums[j]);
        }
    }
};