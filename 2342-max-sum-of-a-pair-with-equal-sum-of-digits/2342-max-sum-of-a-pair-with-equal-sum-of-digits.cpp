class Solution {
public:
    long long calcdgt(int nums) {
        int dgt=0;
        while(nums>0) {
            dgt+=(nums%10);
            nums/=10;
        }
        return dgt;
    }
    int maximumSum(vector<int>& nums) {
        int n=nums.size();
        int ans=-1;
        vector<int>freq(82,0);

        for(int i=0;i<n;i++) {
            int dt=calcdgt(nums[i]);
            if(freq[dt]!=0)
            ans=max(ans,freq[dt]+nums[i]);
            freq[dt]=max(freq[dt],nums[i]);
        }
        return ans;
    }
};