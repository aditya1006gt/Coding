class Solution {
public:
    long long func(vector<int>& prices, vector<long long>& dp, int ind) {
        int n=prices.size();
        if(ind>=n) return 0;
        
        if(dp[ind]!=-1) return dp[ind];
        if(2*ind+1>=n-1) return dp[ind]=prices[ind];

        long long mn=INT_MAX;
        long long pk=prices[ind];
        for(int i=ind+1;i<n && i<=2*ind+2;i++) {
            long long nxt=func(prices,dp,i);
            mn=min({pk+nxt,mn});
        }
        return dp[ind]=mn;
    }
    int minimumCoins(vector<int>& prices) {
        int n=prices.size();
        vector<long long> dp(n,-1);
        return func(prices,dp,0);
    }
};