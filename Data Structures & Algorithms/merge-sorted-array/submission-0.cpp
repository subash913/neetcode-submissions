class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = nums1.size() - 1;
        int j = m - 1;
        int k = n - 1;
        while (j > -1 && k > -1) {
            if (nums2[k] > nums1[j]) {
                nums1[i] = nums2[k];
                k--;
            } else {
                nums1[i] = nums1[j];
                j--;
            }
            i--;
        }
        if (j < 0) {
            while (k > -1) {
                nums1[i] = nums2[k];
                k--;
                i--;
            }
        }
    }
};