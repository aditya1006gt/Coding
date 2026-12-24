class Solution {
public:
    int func(const string& ak, int k, char s) {
        int n=ak.size();
        int l=0,cnt=0;
        int ans=0;

        for(int r=0;r<n;r++) {
            if(ak[r]!=s) cnt++;
            while(cnt>k) {
                if(ak[l]!=s) cnt--;
                l++;
            }
            ans=max(ans,r-l+1);
        }

        return ans;
    }
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(func(answerKey,k,'T'),func(answerKey,k,'F'));
    }
};