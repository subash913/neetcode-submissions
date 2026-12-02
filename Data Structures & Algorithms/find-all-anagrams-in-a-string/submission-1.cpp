class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> out;
        if (p.size() > s.size()) {
            return out;
        }
        vector<int> chars(26);
        vector<int> temp(26);
        for (int i = 0; i < p.size(); ++i) {
            chars[p[i] - 'a']++;
        }
        int i = 0;
        int j = p.size() - 1;
        for (int i = 0; i < j; ++i) {
            temp[s[i] - 'a']++;
        }
        while (j < s.size()) {
            temp[s[j] - 'a']++;
            j++;
            if (temp == chars) {
                out.push_back(i);
            }
            temp[s[i] - 'a']--;
            i++;
        }
        return out;
    }
};
