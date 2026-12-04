class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        unordered_map<int, int> color;
        queue<int> q;
        for (int i = 0; i < graph.size(); ++i) {
            if (!color.contains(i)) {
                color[i] = 0;
                q.push(i);
                while (!q.empty()) {
                    int x = q.front(); 
                    q.pop();
                    for (int i = 0; i < graph[x].size(); ++i) {
                        if (!color.contains(graph[x][i])) {
                            color[graph[x][i]] = 1 - color[x];
                            q.push(graph[x][i]);
                        } else if (color[graph[x][i]] == color[x]) {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};
