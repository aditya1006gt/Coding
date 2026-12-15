class Solution {
public:
    int func(const string& answerKey, int k, char s) {
        int n=answerKey.size();
        int l=0,r=0,cnt=0;
        int ans=0;
        while(r<n) {
            if(answerKey[r]==s) {
                ans=max(ans,r-l+1);
                r++;
                continue;
            }

            cnt++;
            while(cnt>k) {
                if(answerKey[l]!=s) cnt--;
                l++;
            }
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(func(answerKey,k,'T'),func(answerKey,k,'F'));
    }
};