class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mpp;
        long long ans=0;
        for(int i=1;i<n;i++) {
            int j=i-1;
            int diff=j-nums[j];
            mpp[diff]++;

            ans+=i-(mpp[i-nums[i]]);
        }
        return ans;
    }
};