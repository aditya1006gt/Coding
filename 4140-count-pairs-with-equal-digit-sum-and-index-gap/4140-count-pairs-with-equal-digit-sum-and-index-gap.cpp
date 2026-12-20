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
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        long long ans=0;
        vector<int>freq(82,0);
        for(int i=d;i<n;i++) {
            int cdt=calcdgt(nums[i]);
            int dt=calcdgt(nums[i-d]);
            freq[dt]++;
            ans+=freq[cdt];
        }
        return ans;
    }
};