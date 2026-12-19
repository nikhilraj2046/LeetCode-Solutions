class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), m = words.size();
        int i = 0, j = 0;
        while (i < n && j < m) {
            int k = words[j].length();
            for (int i0 = 0; i0 < k; i0++) {
                if (words[j][i0] != s[i])
                    return false;
                i++;
            }
            j++;
        }
        return i == n;
    }
};