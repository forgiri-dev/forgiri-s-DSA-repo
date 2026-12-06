class Solution {
public:
    bool checkPredecessor(const string& s1, const string& s2) {
        if (s2.size() - s1.size()!=1) {
            return false;
        }
        int p1 = 0, p2 = 0;
        while (p2 < s2.size()) {
            if (p1 < s1.size() && s1[p1] == s2[p2]) {
                p1++;
                p2++;
            } else {
                p2++;
            }
        }
                return p1 == s1.size();
    }
    int longestStrChain(vector<string>& words) {
        sort(words.begin(), words.end(), [](const string& a, const string& b) {
            return a.size() < b.size(); 
        });
        int n = words.size();
        vector<int> t(n, 1);
        int ml = 1;
        for (int i = 1; i <n; i++) {
            for (int j = 0; j < i; j++) {
                if (checkPredecessor(words[j], words[i])) {
                    t[i] = max(t[i], t[j] + 1);
                }
            }
            ml = max(ml, t[i]);
        }
        return ml;
    }
};