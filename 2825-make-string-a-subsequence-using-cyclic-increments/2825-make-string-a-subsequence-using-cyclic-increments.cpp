class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
          int j = 0;  
        for (int i = 0; i < s.size(); i++) {
            char next = (s[i] == 'z') ? 'a' : s[i] + 1;
            if (j < t.size() &&
                (s[i] == t[j] || next == t[j])) {
                j++;
            }
        }
        return j == t.size();
    
    }
};