class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>freq(32,0);
        int l=0,ans=1;
        for(int r=0;r<n;r++) {
            string bin=bitset<32>(nums[r]).to_string();
            int f=0;
            for(int i=0;i<bin.size();i++) {
                if(bin[i]=='1') freq[i]++;
                if(freq[i]>1) f=1;
            }

            while(f==1 && l<r) {
                string bin_new=bitset<32>(nums[l]).to_string();
                for(int i=0;i<bin_new.size();i++) {
                    if(bin_new[i]=='1') freq[i]--;
                }
                l++;
                
                int ff=0;
                for(auto& i:freq) {
                    if(i>1) ff=1;
                }

                if(ff==0) f=0;
            }
            ans=max(ans,r-l+1);
        }

        return ans;
    }
};