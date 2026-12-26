class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        int n=nums.size();
        map<int,int>freq;
        for(int i=0;i<n;i++) {
            int x=nums[i]%space;
            // if(x==0) x=space;
            freq[x]++;
        }
        int mx=-1;
        for(auto& it:freq) {
            if(mx==-1 || it.second>mx) {
                mx=it.second;
                // cout<<" 1st="<<mxi<<" 2nd="<<mx<<" \n";

            }
        }
        int ans=INT_MAX;
        for(int i=0;i<n;i++) {
            int val=nums[i]%space;
            if(freq[val]==mx) ans=min(ans,nums[i]);
        }
        return ans;
    }
};