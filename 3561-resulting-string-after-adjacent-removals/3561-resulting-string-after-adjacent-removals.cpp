class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        int i = 0;
        while (i < (n - 1)) {
            if ((s[i] - '0' == s[i + 1] - '0' - 1) || (s[i] - '0' == s[i + 1] - '0' + 1) || abs(s[i] - s[i + 1]) == 25) {
                s.erase(i, 2);
                n = s.length();
                if (i > 0) i--;
            } else {
                i++;
            }
        }
        return s;
    }
};
