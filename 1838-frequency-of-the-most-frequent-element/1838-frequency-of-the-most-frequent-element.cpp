class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        long long n=nums.size(),ans=1;
        // unorderd_map<int,int>freq;
        // for(auto& i:nums) freq[i]++;

        sort(nums.begin(),nums.end());
        long long l=0,r=0;
        long long sum=0,len=r-l+1;
        while(r<n) {
            sum+=nums[r];
            len=r-l+1;
            while((nums[r]*len)-sum>k) {
                sum-=nums[l];
                l++;
                len=r-l+1;
            }
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};