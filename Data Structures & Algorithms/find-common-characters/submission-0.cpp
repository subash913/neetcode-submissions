class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<int> freqs(26);
        for (int i = 0; i < words[0].length(); ++i) {
            freqs[words[0][i] - 'a']++;
        }
        for (int i = 1; i < words.size(); ++i) {
            vector<int> temp(26);
           for (int j = 0; j < words[i].length(); ++j) {
            temp[words[i][j] - 'a']++;
           } 
           for (int j = 0; j < 26; ++j) {
                freqs[j] = min(temp[j], freqs[j]);
            }
        }
        
        vector<string> out;
        for (int i = 0; i < 26; ++i) {
            char temp = 'a' + i;
            for (int j = 0; j < freqs[i]; ++j) {
                out.push_back({temp});
                cout << "hi" << endl;
            }
        }
        return out;
    }
};