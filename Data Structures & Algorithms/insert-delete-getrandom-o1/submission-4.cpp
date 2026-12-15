class RandomizedSet {
public:
    vector<int> v;
    unordered_map<int, int> m;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if (m.contains(val)) {
            return false;
        }
        v.push_back(val);
        m[val] = v.size() - 1;
        return true;
    }
    
    bool remove(int val) {
        if (!m.contains(val)) {
            return false;
        }
        if (v.size() == 1) {
            v.pop_back();
            m.erase(val);
            return true;
        }
        int i = m[val];
        m.erase(val);
        int temp = v[v.size() - 1];
        v[i] = temp;
        m[temp] = i;
        v.pop_back();
        return true;
    }
    
    int getRandom() {
        int r = rand() % v.size();
        return v[r];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */