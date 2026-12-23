class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s1;
        unordered_set<int> s2;
        vector<vector<int>> out;
        vector<int> out1;
        vector<int> out2;
        for (int i = 0; i < nums1.size(); ++i) {
            s1.insert(nums1[i]);
        }
        for (int i = 0; i < nums2.size(); ++i) {
            if (!s1.contains(nums2[i]) && !s2.contains(nums2[i])) {
                out2.push_back(nums2[i]);
            }
            s2.insert(nums2[i]);

        }
        unordered_set<int> temp;
        for (int i = 0; i < nums1.size(); ++i) {
           if (!s2.contains(nums1[i]) && !temp.contains(nums1[i])) {
                out1.push_back(nums1[i]);
            }
            temp.insert(nums1[i]); 
        }
        out.push_back(out1);
        out.push_back(out2);
        return out;
    }
};