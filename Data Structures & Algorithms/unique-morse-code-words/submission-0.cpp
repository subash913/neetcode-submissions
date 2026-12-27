class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> v = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        unordered_set<string> s;
        int count = 0;
        for (int i = 0; i < words.size(); ++i) {
            string temp;
            for (int j = 0; j < words[i].length(); ++j) {
                temp += v[words[i][j] - 'a'];
            }
            if (!s.contains(temp)) {
                count++;
                s.insert(temp);
            }
        }
        return count;
    }
};
