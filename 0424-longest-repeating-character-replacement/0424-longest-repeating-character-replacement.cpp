class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int l=0,r=0;
        int ans=1,mxf=1;
        vector<int>freq(26);

        while(r<n) {
            freq[s[r]-'A']++;
            mxf=max(mxf,freq[s[r]-'A']);
            while(r-l+1-mxf>k) {
                freq[s[l]-'A']--;
                l++;
            }

            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};