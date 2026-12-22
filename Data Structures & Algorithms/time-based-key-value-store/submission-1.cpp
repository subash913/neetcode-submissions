class TimeMap {
public:
    unordered_map<string, map<int, string>> mo;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mo[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        if (mo[key].contains(timestamp)) {
            return mo[key][timestamp];
        }
        if (!mo[key].empty()) {
            auto& m = mo[key];
            auto it = m.upper_bound(timestamp);
            if (it != m.begin()){
                --it;
                return it->second;
            }
            
        }

        return "";
    }   
};
