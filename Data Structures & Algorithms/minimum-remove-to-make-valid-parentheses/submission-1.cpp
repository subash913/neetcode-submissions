class Solution {
public:
    string minRemoveToMakeValid(string s) {
        if (!s.contains(')') && !s.contains('(')) {
            return s;
        }
        int count = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] =='(') {
                count++;
            } else if (s[i] == ')') {
                if (count < 1) {
                    s.erase(i, 1);
                    i--;
                } else {
                    count--;
                }
            }
        }
        for (int i = s.size() - 1; i > -1 && count > 0; --i) {
            if (s[i] == '(') {
                s.erase(i,1);
                count--;
            }
        }

        
        return s;
    }
};
