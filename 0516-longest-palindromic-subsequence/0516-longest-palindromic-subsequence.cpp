class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n=s.size();
        int m=n;
        int mx=0;
        string s1=s;
        string s2=s;reverse(s2.begin(),s2.end());
        vector<int>dp(m+1,0);
        for(int i=1;i<=n;i++) {
            vector<int>temp(m+1,0);
            for(int j=1;j<=m;j++) {
                if(s1[i-1]==s2[j-1]) temp[j]=dp[j-1]+1;
                else temp[j]=max(temp[j-1],dp[j]);
                
                mx=max(mx,temp[j]);
            }
            dp=temp;
        }
        return mx;
    }
};