class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) {
            return false;
        }
        unordered_map<int,int> m;
        for (int i = 0; i < hand.size(); ++i) {
            m[hand[i]]++;
        }
        sort(hand.begin(), hand.end());
        int count = 0;
        for (int i = 0; i < hand.size(); ++i) {
            int start = hand[i];
            if (m[hand[i]] > 0) {
                m[hand[i]]--;
                count++;
                while (count < groupSize) {
                    if (m[hand[i] + count] < 1) {
                        return false;
                    }
                    m[hand[i] + count]--;
                    count++;
                }
                count = 0;
            }
        }
        return true;

    }
};
