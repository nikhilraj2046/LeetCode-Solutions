class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> ans;
        sort(bulbs.begin(), bulbs.end());
        for(int i = 0; i < n; i++) {
            int count = 1;
            while(i + 1 < n && bulbs[i] == bulbs[i+1]) {
                count++;
                i++;
            }
            if(count % 2 != 0) {
                ans.push_back(bulbs[i]);
            }
        }
        return ans;
    }
};