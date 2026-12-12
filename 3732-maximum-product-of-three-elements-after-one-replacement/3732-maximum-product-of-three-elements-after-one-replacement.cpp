class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long  x = -1e5;
        long  long  y = 1e5;
        long long  prod = 1; 
        long long  maxi = 0;
        int n = nums.size();
        sort(nums.begin(), nums.end());
           vector<long long>ans= {
            1LL * nums[n - 1] * nums[n - 2],
            1LL * nums[0] * nums[1],         
            1LL * nums[0] * nums[n - 1]      
        };
        for (long long prod : ans){
                    if(prod<0) prod *=x;
                    else if ( prod > 0) prod*=y; 
                    maxi =max(maxi,prod);
                }
                return maxi;

    }
};