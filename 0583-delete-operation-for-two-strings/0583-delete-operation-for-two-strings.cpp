class Solution {
public:
    int minDistance(string word1, string word2) {
        int n1=word1.size(),n2=word2.size();
        vector<int> cur(n2+1,0),prev(n2+1,0);
        for(int i=1;i<=n1;i++)
        {
            for(int j=1;j<=n2;j++)
            {
                if(word1[i-1]==word2[j-1]) cur[j]=1+prev[j-1];
                else
                cur[j]=max(prev[j],cur[j-1]);
            }
            prev=cur;
        }
        return n1+n2-(2*prev[n2]);
    }
};