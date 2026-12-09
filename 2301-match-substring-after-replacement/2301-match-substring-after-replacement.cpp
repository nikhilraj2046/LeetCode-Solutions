class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int n = mappings.size();
        unordered_map<char, unordered_set<char>> mp;
        for (int i = 0; i < n; i++) {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        int m = sub.size();
        if (m > s.size())
            return false;
        for (int i = 0; i <= s.size() - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                if (s[i + j] == sub[j])
                    continue;
                if (mp[sub[j]].find(s[i + j]) == mp[sub[j]].end()) {
                    match = false;
                    break;
                }
            }
            if (match)
                return true;
        }
        return false;
    }
};