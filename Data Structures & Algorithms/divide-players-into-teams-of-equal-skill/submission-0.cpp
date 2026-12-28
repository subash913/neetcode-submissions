class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        if (skill.size() % 2 == 1) {
            return -1;
        }
        sort(skill.begin(), skill.end());
        long prod = skill[0] * skill[skill.size() - 1];
        int sum = skill[0] + skill[skill.size() - 1];
        int i = 1;
        int j = skill.size() - 2;
        while (i < j) {
            if (skill[i] + skill[j] != sum) {
                return -1;
            }
            prod += skill[i] * skill[j];
            ++i;
            --j;
        }
        return prod;
    }
};
