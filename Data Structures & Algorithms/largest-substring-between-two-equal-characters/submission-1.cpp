class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        int max = -1;
        unordered_map<char, int> m;
        m[s[0]] = 0;
        for (int i = 1; i < s.size(); ++i) {
            if (m.contains(s[i])) {
                if (i - m[s[i]] - 1 > max) {
                    max = i - m[s[i]] - 1;
                }
            } else {
                m[s[i]] = i;
            }
        }
        return max;
    }
};