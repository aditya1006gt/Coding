class Solution {
public:
    int uniquePaths(int m, int n) {
        int ans=0;
        if(m==1 && n==1) return 1;
        vector<int> dp(n,1);
        for(int i=1;i<m;i++) {
            int l=1;
            for(int j=0;j<n;j++) {
                int u=0;
                if(i!=0 && j!=0) u=dp[j];
                dp[j]=l+u;
                l=dp[j];
            }
        }
        return dp[n-1];
    }
};