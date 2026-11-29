class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> m;
        for (int i = 0; i < s.length(); ++i) {
            m[s[i]]++;
        }
        
        priority_queue<pair<int,char>> pq;

        for (auto p: m) {
            pq.push({p.second, p.first});
        }

        string out;
        while (!pq.empty()) {
            pair p = pq.top();
            for (int i = 0; i < p.first; ++i) {
                out.push_back(p.second);
            }
            pq.pop();
        }
        return out;
    }
};