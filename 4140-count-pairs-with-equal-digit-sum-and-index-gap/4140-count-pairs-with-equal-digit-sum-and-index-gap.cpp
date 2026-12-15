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
        vector<int>freq(82,0);
        long long ans=0;
        
        for(int j=d;j<n;j++){
            int l=calcdgt(nums[j-d]);
            freq[l]++;
            int curr=calcdgt(nums[j]);
            ans+=freq[curr];
        }

        return ans;
    }
};