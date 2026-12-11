class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size(),n2=text2.size();
        vector<int> cur(n2+1,0),prev(n2+1,0);
        for(int i=1;i<=n1;i++)
        {
            for(int j=1;j<=n2;j++)
            {
                if(text1[i-1]==text2[j-1]) cur[j]=1+prev[j-1];
                else
                cur[j]=max(prev[j],cur[j-1]);
            }
            prev=cur;
        }
        return prev[n2];
    }
};



/* SPACE OPTIMIZATION

    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size(),n2=text2.size();
        vector<int> cur(n2+1,0),prev(n2+1,0);
        for(int i=1;i<=n1;i++)
        {
            for(int j=1;j<=n2;j++)
            {
                if(text1[i-1]==text2[j-1]) cur[j]=1+prev[j-1];
                else
                cur[j]=max(prev[j],cur[j-1]);
            }
            prev=cur;
        }
        return prev[n2];
    }

*/


/* TABULATION

    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size(),n2=text2.size();
        vector<vector<int>> dp(n1+1,vector<int>(n2+1,0));
        for(int i=1;i<=n1;i++)
        {
            for(int j=1;j<=n2;j++)
            {
                if(text1[i-1]==text2[j-1]) dp[i][j]=1+dp[i-1][j-1];
                else
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[n1][n2];
    }

*/


/* MEMOISATION

    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size(),n2=text2.size();
        vector<vector<int>> dp(n1,vector<int>(n2,-1));
        return fun(text1,text2,n1-1,n2-1,dp);
    }
    //int fun(string text1, string text2,int i1,int i2,vector<vector<int>>& dp)-->using this will give tle error
    int fun(const string& text1,const string& text2,int i1,int i2,vector<vector<int>>& dp)
    {
        if(i1<0 || i2<0) return 0;

        if(dp[i1][i2]!=-1) return dp[i1][i2];

        if(text1[i1]==text2[i2]) return dp[i1][i2]=1+fun(text1,text2,i1-1,i2-1,dp);

        return dp[i1][i2]=max(fun(text1,text2,i1-1,i2,dp),fun(text1,text2,i1,i2-1,dp));
    }

*/