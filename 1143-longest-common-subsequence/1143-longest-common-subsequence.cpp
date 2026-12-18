class Solution {
private:
int t[1001][1001];
int solve(string &text1, string &text2, int i, int j){
    int n = text1.length() , m = text2.length();
    if(i>=n || j>=m) return 0;
    if(t[i][j]!=-1) return t[i][j];
    if(text1[i] == text2[j]) return 1+solve(text1,text2,i+1,j+1);
    return t[i][j]= max(solve(text1,text2,i+1,j),solve(text1,text2,i,j+1));

}
public:
    int longestCommonSubsequence(string text1, string text2) {
        memset(t,-1,sizeof(t));
        return solve(text1,text2,0,0);
    }
};