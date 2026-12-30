
class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if (s1.size() > s2.size()) {
            return false;
        }
        unordered_map<char, int> f1;
        unordered_map<char, int> f2;
        int left = 0;
        int right = 0;
        for (int i = 0; i < s1.size(); i++) {
            f1[s1[i]]++;
        }
        for (int i = 0; i < s1.size(); i++) {
            f2[s2[i]]++;
        }
        if (f1 == f2) {
            return true;
        }
        for (right = s1.size(); right < s2.size(); right++) {
            f2[s2[right]]++;
            f2[s2[left]]--;
            if (f2[s2[left]] == 0) {
                f2.erase(s2[left]);
            }
            left++;
            if (f1 == f2) {
                return true;
            }
        }
        return false;
    }
};
